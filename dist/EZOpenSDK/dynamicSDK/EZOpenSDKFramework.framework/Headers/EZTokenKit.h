//
//  EzvizTokenKit.h
//  EzvizOpenSDK
//
//  Created by DeJohn Dong on 15/8/31.
//  Copyright (c) 2015年 Ezviz. All rights reserved.
//

#import <Foundation/Foundation.h>

@interface EZTokenKit : NSObject

@property (nonatomic, readonly) NSString *token;  //获取第一个token
@property (nonatomic, readonly) NSInteger tokenCount; //当前tokenKit里还有多少token的数量

/**
 *  单例方法
 *
 *  @return EZTokenKit对象
 */
+ (instancetype)sharedKit;

/**
 *  设置TokenList数组
 *
 *  @param tokenList token数组
 */
- (void)setTokens:(NSArray *)tokenList;

/**
 *  清空数组
 */
- (void)clearTokens;

/**
 *  预加载取流token
 */
- (void)prepareToken:(void (^)(NSError *error))block;

/**
 *  清空取流token，同时清空通用库与EZTokenKit中缓存的token（取流token失效时调用）
 */
- (void)clearStreamTokens;

/**
 *  重新获取一批取流token，并设置给通用库与EZTokenKit
 *  1、开启EZOpenSDK.enableSDKWithTKToken时由客户自己管理取流token，不请求，直接回调无取流token错误
 *  2、正在获取时再次调用不会重复请求，等待本次请求结果后统一回调
 *  3、服务端返回的token为空时，不覆盖已有token，回调无取流token错误
 *
 *  @param completion 结果回调，error为空表示获取并设置成功，可传空
 */
- (void)refreshStreamTokens:(void (^)(NSError *error))completion;

@end
