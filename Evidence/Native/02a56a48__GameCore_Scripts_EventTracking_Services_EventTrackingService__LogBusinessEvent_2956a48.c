/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogBusinessEvent
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent (System_String_o* eventName, UnityEngine_Purchasing_Product_o* purchasedProduct, float packageCoefficient, int32_t status, int32_t source, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$LogBusinessEvent
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent
   (System_String_o* eventName, UnityEngine_Purchasing_Product_o* purchasedProduct, float
   packageCoefficient, int32_t status, int32_t source,
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent_2956a48
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined8 param_6)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 02a56a48 to 02b56a5f has its CatchHandler @ 02a56a68 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a5694c with catch @ 02a56a60
                       try { // try from 02a56a60 to 02b56a7f has its CatchHandler @ 02a56888 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a5696c with catch @ 02a56a64
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a56988 with catch @ 02a56a68
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02a56a48 with catch @ 02a56a68
                        */
  if ((bRam000000000646dafa & 1) == 0) {
                    /* try { // try from 02a56a80 to 02b56a83 has its CatchHandler @ 02a56a90 */
    FUN_028c25b8(PTR_DAT_06075390);
                    /* catch() { ... } // from try @ 02a56a80 with catch @ 02a56a90 */
    FUN_028c25b8(PTR_DAT_06075330);
    bRam000000000646dafa = 1;
  }
  uVar2 = _GameCore_Scripts_EventTracking_Services_EventTrackingService__IsEventCanBeLogged_29567b8
                    (3);
  puVar1 = PTR_DAT_06075330;
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar5 = *(long *)(*(long *)PTR_DAT_06075330 + 0xb8);
  if (*(long *)(lVar5 + 0x10) == 0) {
                    /* try { // try from 02a56ac8 to 02b56aef has its CatchHandler @ 02a56b04 */
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075390);
    System_Object___ctor_4ef61b4(uVar3,0);
    puVar4 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    *puVar4 = uVar3;
                    /* try { // try from 02a56af0 to 02b56afb has its CatchHandler @ 02a56888 */
    uVar2 = thunk_FUN_028d9024(puVar4,uVar3);
    lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
  }
                    /* try { // try from 02a56afc to 02b56b03 has its CatchHandler @ 02a56b04 */
  if (*(long *)(lVar5 + 0x10) != 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a56ac8 with catch @ 02a56b04
                       catch(type#2 @ 00000000) { ... } // from try @ 02a56afc with catch @ 02a56b04
                        */
    uVar3 = _GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper__GetParameters_2956b64
                      (param_1,uVar2,param_3,param_4,param_5,param_6);
    puVar1 = PTR_DAT_06075388;
    if ((bRam000000000646dafc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075388);
      bRam000000000646dafc = 1;
    }
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_d0,0);
    uStack_a0 = uStack_c8;
    uStack_a8 = uStack_d0;
    uStack_90 = uStack_b8;
    uStack_98 = uStack_c0;
    thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
    uStack_88 = CONCAT44(uStack_88._4_4_,3);
    uStack_80 = param_2;
    thunk_FUN_028d9024(&uStack_80,param_2);
    uStack_78 = uVar3;
    thunk_FUN_028d9024(&uStack_78,uVar3);
    uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
    System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_EventTrackingService__LogCustomEvent_d__20__30edac4
              ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

