#include "platform.h"

#include "util.h"

int
net_init(void)
{
	infof( "initialize...");

	// プラットフォーム固有の初期化処理
	if(platform_init() == -1){
		errorf( "platform_init() failure");
		return -1;
	}
	infof( "success");
    return 0;
}

int
net_run(void)
{
	infof( "startup ");

	// プラットフォーム固有の起動処理
	if(platform_run() == -1){
		errorf( "platform_run() failure");
		return -1;
	}
	infof( "success");
    return 0;
}

int
net_shutdown(void)
{
	infof( "shutdown...");

	// プラットフォーム固有の停止処理
	if(platform_shutdown() == -1){
		errorf( "platform_shutdown() failure");
	}
	infof( "success");

    return 0;
}
