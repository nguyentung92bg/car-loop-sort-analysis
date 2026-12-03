/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRevenue
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRevenue (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Scripts_Ads_AdRevenueInfo_o* revenueInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRevenue
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRevenue
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Scripts_Ads_AdRevenueInfo_o* revenueInfo, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRevenue_292e038
               (undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646d98c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dbf8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c10 /* "ad_unit_name" */);
    FUN_028c25b8(PTR_DAT_06073c18 /* "ad_format" */);
    FUN_028c25b8(PTR_DAT_06073c20 /* "AppLovin" */);
    FUN_028c25b8(PTR_DAT_06073c28 /* "value" */);
    FUN_028c25b8(PTR_DAT_06073c30 /* "ad_source" */);
    FUN_028c25b8(PTR_DAT_06073c38 /* "currency" */);
    FUN_028c25b8(PTR_DAT_06073c40 /* "USD" */);
    FUN_028c25b8(PTR_DAT_06073c48 /* "ad_impression" */);
                    /* try { // try from 02a2e0d4 to 02b2e0db has its CatchHandler @ 02a2e0f0 */
    FUN_028c25b8(PTR_DAT_06073c50 /* "ad_platform" */);
    bRam000000000646d98c = 1;
  }
  if (param_2 != 0) {
    if (*(double *)(param_2 + 0x10) <= 0.0) {
      return;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2e0d4 with catch @ 02a2e0f0
                        */
    lVar1 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,6);
    uStack_30 = 0;
    uStack_28 = 0;
    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
              (&uStack_30,*(undefined8 *)PTR_DAT_06073c50 /* "ad_platform" */,*(undefined8 *)PTR_DAT_06073c20 /* "AppLovin" */,0);
    if (lVar1 != 0) {
      if (*(int *)(lVar1 + 0x18) != 0) {
        *(undefined8 *)(lVar1 + 0x28) = uStack_28;
        *(undefined8 *)(lVar1 + 0x20) = uStack_30;
        thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x20),0);
        uStack_40 = 0;
        uStack_38 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_40,*(undefined8 *)PTR_DAT_06073c30 /* "ad_source" */,*(undefined8 *)(param_2 + 0x18),0);
        if (1 < *(uint *)(lVar1 + 0x18)) {
          *(undefined8 *)(lVar1 + 0x38) = uStack_38;
          *(undefined8 *)(lVar1 + 0x30) = uStack_40;
          thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x30),0);
                    /* catch() { ... } // from try @ 02a2e214 with catch @ 02a2e198 */
          uStack_50 = 0;
          uStack_48 = 0;
          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                    (&uStack_50,*(undefined8 *)PTR_DAT_06073c10 /* "ad_unit_name" */,*(undefined8 *)(param_2 + 0x20),0);
          if (2 < *(uint *)(lVar1 + 0x18)) {
            *(undefined8 *)(lVar1 + 0x48) = uStack_48;
            *(undefined8 *)(lVar1 + 0x40) = uStack_50;
            thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x40),0);
                    /* try { // try from 02a2e1e0 to 02b2e213 has its CatchHandler @ 02a2e214 */
            uStack_60 = 0;
            uStack_58 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_60,*(undefined8 *)PTR_DAT_06073c18 /* "ad_format" */,*(undefined8 *)(param_2 + 0x30),0)
            ;
            if (3 < *(uint *)(lVar1 + 0x18)) {
                    /* catch() { ... } // from try @ 02a2e1e0 with catch @ 02a2e214
                       try { // try from 02a2e214 to 02b2e22b has its CatchHandler @ 02a2e198 */
              *(undefined8 *)(lVar1 + 0x58) = uStack_58;
              *(undefined8 *)(lVar1 + 0x50) = uStack_60;
              thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x50),0);
              uStack_68 = *(undefined8 *)(param_2 + 0x10);
              uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dbf8,&uStack_68);
              uStack_80 = 0;
              uStack_78 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_80,*(undefined8 *)PTR_DAT_06073c28 /* "value" */,uVar2,0);
              if (4 < *(uint *)(lVar1 + 0x18)) {
                *(undefined8 *)(lVar1 + 0x68) = uStack_78;
                *(undefined8 *)(lVar1 + 0x60) = uStack_80;
                thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x60),0);
                    /* try { // try from 02a2e280 to 02b2e283 has its CatchHandler @ 02a2e2d8 */
                uStack_90 = 0;
                uStack_88 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_90,*(undefined8 *)PTR_DAT_06073c38 /* "currency" */,
                           *(undefined8 *)PTR_DAT_06073c40 /* "USD" */,0);
                if (5 < *(uint *)(lVar1 + 0x18)) {
                  *(undefined8 *)(lVar1 + 0x78) = uStack_88;
                  *(undefined8 *)(lVar1 + 0x70) = uStack_90;
                  thunk_FUN_028d9024((undefined8 *)(lVar1 + 0x70),0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2e280 with catch @ 02a2e2d8
                        */
                  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                            (3,*(undefined8 *)PTR_DAT_06073c48 /* "ad_impression" */,lVar1,0);
                  return;
                }
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

