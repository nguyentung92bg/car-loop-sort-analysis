/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$GetCurrencyObject
_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, int32_t templateType, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, UnityEngine_Vector3_o localPosition, float scale, UnityEngine_Transform_o* parent, float rectSize, System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$GetCurrencyObject
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o*
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, int32_t
   templateType, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item,
   UnityEngine_Vector3_o localPosition, float scale, UnityEngine_Transform_o* parent, float
   rectSize, System_Nullable_Color__o faceColor, System_Nullable_Color__o underlayColor, const
   MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,
               undefined8 param_5,long param_6,undefined4 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 *param_10,undefined8 *param_11)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  
  puVar1 = PTR_DAT_06082070;
  if ((bRam000000000646f0f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082078);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06082080);
    FUN_028c25b8(PTR_DAT_06082088);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_06082090);
    FUN_028c25b8(PTR_DAT_06082070);
    bRam000000000646f0f2 = 1;
  }
                    /* try { // try from 02cd8de0 to 02dd8e67 has its CatchHandler @ 02cd9170 */
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_06071438;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_7;
    lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Implicit_586c418(param_9,0);
    if ((uVar4 & 1) == 0) {
      if (*(long *)(param_6 + 0x28) == 0) goto LAB_02cd8fe4;
      param_9 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_6 + 0x28),0);
    }
    puVar2 = PTR_DAT_06082090;
    puVar1 = PTR_DAT_06082088;
    if (lVar7 != 0) {
                    /* try { // try from 02cd8e68 to 02dd8f2b has its CatchHandler @ 02cd7de8 */
      lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (lVar7,3000,param_9,0,0,0,0,*(undefined8 *)PTR_DAT_06082080);
      lVar6 = *(long *)(param_6 + 0x30);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar3,*(undefined8 *)puVar2,0);
      if (lVar6 != 0) {
        uVar5 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar6,uVar5,*(undefined8 *)PTR_DAT_06082078);
        uStack_90 = *(undefined4 *)(param_10 + 2);
        uStack_98 = param_10[1];
        uStack_a0 = *param_10;
        uStack_b0 = *(undefined4 *)(param_11 + 2);
        uStack_b8 = param_11[1];
        uStack_c0 = *param_11;
        if (lVar7 != 0) {
          uStack_100 = uStack_c0;
          uStack_f8 = uStack_b8;
          uStack_f0 = uStack_b0;
          uStack_e0 = uStack_a0;
          uStack_d8 = uStack_98;
          uStack_d0 = uStack_90;
                    /* try { // try from 02cd8f2c to 02dd8f33 has its CatchHandler @ 02cd9044 */
          _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__Initialize_2be1294
                    (param_5,lVar7,uVar5,param_8,&uStack_e0,&uStack_100);
          lVar3 = UnityEngine_Component__get_transform_58657bc(lVar7,0);
          if (lVar3 != 0) {
                    /* try { // try from 02cd8f44 to 02dd8f4f has its CatchHandler @ 02cd9040 */
            UnityEngine_Transform__set_localPosition_5873194(param_1,param_2,param_3,lVar3,0);
            lVar3 = UnityEngine_Component__get_transform_58657bc(lVar7,0);
                    /* try { // try from 02cd8f68 to 02dd8f6f has its CatchHandler @ 02cd902c */
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02cd8f80 to 02dd8f8b has its CatchHandler @ 02cd9028 */
              cRam000000000646d551 = '\x01';
            }
            if (lVar3 != 0) {
                    /* try { // try from 02cd8f90 to 02dd8f93 has its CatchHandler @ 02cd911c */
                    /* try { // try from 02cd8f94 to 02dd8f97 has its CatchHandler @ 02cd9164 */
                    /* try { // try from 02cd8f98 to 02dd8f9b has its CatchHandler @ 02cd9160 */
                    /* try { // try from 02cd8f9c to 02dd8f9f has its CatchHandler @ 02cd915c */
              lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 02cd8fa0 to 02dd8fa3 has its CatchHandler @ 02cd9158 */
                    /* try { // try from 02cd8fa4 to 02dd8fa7 has its CatchHandler @ 02cd916c */
                    /* try { // try from 02cd8fa8 to 02dd8fab has its CatchHandler @ 02cd9154 */
                    /* try { // try from 02cd8fac to 02dd8faf has its CatchHandler @ 02cd90e8 */
                    /* try { // try from 02cd8fb0 to 02dd8fb3 has its CatchHandler @ 02cd9148 */
                    /* try { // try from 02cd8fb4 to 02dd8fb7 has its CatchHandler @ 02cd9144 */
              UnityEngine_Transform__set_localScale_5874388
                        (*(float *)(lVar6 + 0xc) * param_4,*(float *)(lVar6 + 0x10) * param_4,
                         *(float *)(lVar6 + 0x14) * param_4,lVar3,0);
                    /* try { // try from 02cd8fb8 to 02dd8fbb has its CatchHandler @ 02cd9140 */
                    /* try { // try from 02cd8fbc to 02dd8fbf has its CatchHandler @ 02cd913c */
                    /* try { // try from 02cd8fc0 to 02dd8fc3 has its CatchHandler @ 02cd90e0 */
                    /* try { // try from 02cd8fc4 to 02dd8fc7 has its CatchHandler @ 02cd9138 */
                    /* try { // try from 02cd8fc8 to 02dd8fcb has its CatchHandler @ 02cd9134 */
                    /* try { // try from 02cd8fcc to 02dd8fcf has its CatchHandler @ 02cd90d8 */
                    /* try { // try from 02cd8fd0 to 02dd8fd3 has its CatchHandler @ 02cd90d4 */
                    /* try { // try from 02cd8fd4 to 02dd8fd7 has its CatchHandler @ 02cd9130 */
                    /* try { // try from 02cd8fd8 to 02dd8fdf has its CatchHandler @ 02cd9110 */
                    /* try { // try from 02cd8fe0 to 02dd8fe3 has its CatchHandler @ 02cd90cc */
              return lVar7;
            }
          }
        }
      }
    }
  }
LAB_02cd8fe4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02cd8fe4 to 02dd8fe7 has its CatchHandler @ 02cd90c4 */
  FUN_028c284c();
}

