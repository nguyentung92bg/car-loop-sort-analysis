/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$Initialize
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__Initialize (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool interactable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.RewardView$$Initialize
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__Initialize
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool interactable, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__Initialize_2bd3cf8
               (long param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  float in_s3;
  float fVar10;
  ulong uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  ulong uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  
  if ((bRam000000000646f0ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_0607aaf0);
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_0607aaf8);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0607ab00);
    FUN_028c25b8(PTR_DAT_0607d5f0);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646f0ca = 1;
  }
  *(long *)(param_1 + 0x78) = param_2;
  thunk_FUN_028d9024((long *)(param_1 + 0x78),param_2);
  puVar3 = PTR_DAT_0607aaf8;
  if (param_2 != 0) {
    if (*(long *)(param_2 + 0x18) == 0) {
LAB_02cd40a0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (0 < *(int *)(*(long *)(param_2 + 0x18) + 0x18)) {
      if (*(long *)(param_2 + 0x10) != 0) {
        uStack_80 = 0;
        System_Nullable_Int32Enum____ctor_37d5a58
                  (&uStack_80,*(undefined4 *)(*(long *)(param_2 + 0x10) + 0x18),
                   *(undefined8 *)PTR_DAT_0607aaf8);
        if (((char)uStack_80 != '\0') && (uStack_80._4_4_ - 1U < 2)) {
          lVar8 = *(long *)(param_1 + 0x28);
          if (lVar8 != 0) {
            lVar9 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
            UnityEngine_Transform__get_position_5873c08(lVar8,0);
            puVar2 = PTR_DAT_06070a98;
            uStack_80 = 0;
            uStack_78 = 0;
                    /* try { // try from 02cd3e3c to 02dd3ea3 has its CatchHandler @ 02cd3e3c
                       catch() { ... } // from try @ 02cd3e3c with catch @ 02cd3e3c
                       catch() { ... } // from try @ 02cd4040 with catch @ 02cd3e3c
                       catch() { ... } // from try @ 02cd4218 with catch @ 02cd3e3c
                       catch() { ... } // from try @ 02cd42c0 with catch @ 02cd3e3c
                       catch() { ... } // from try @ 02cd43a4 with catch @ 02cd3e3c */
            System_Nullable_Vector3____ctor_37dc328(&uStack_80,*(undefined8 *)PTR_DAT_06070a98);
            if (cRam000000000646d551 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d551 = '\x01';
            }
            puVar1 = PTR_DAT_0606f198;
            lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
            uStack_a0 = 0;
            uStack_98 = 0;
            System_Nullable_Vector3____ctor_37dc328
                      (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                       *(undefined4 *)(lVar6 + 0x14),&uStack_a0,*(undefined8 *)puVar2);
            if (lVar9 != 0) {
                    /* try { // try from 02cd3ea4 to 02dd3ed3 has its CatchHandler @ 02cd4290 */
              lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                (lVar9,0xbbb,lVar8,uStack_80,uStack_78,uStack_a0,uStack_98,
                                 *(undefined8 *)PTR_DAT_0607d5f0);
              if (*(char *)(param_1 + 0x5c) == '\0') {
                uStack_80 = 0;
                uStack_78 = 0;
                uStack_70 = 0;
              }
              else {
                in_s3 = *(float *)(param_1 + 0x6c);
                uStack_a0 = 0;
                uStack_98 = 0;
                uStack_90 = 0;
                System_Nullable_Color____ctor_37d25a0
                          (*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                           *(undefined4 *)(param_1 + 0x68),in_s3,&uStack_a0,
                           *(undefined8 *)PTR_DAT_0607ccf8);
                    /* try { // try from 02cd3eec to 02dd3ef3 has its CatchHandler @ 02cd428c */
                uStack_78 = uStack_98;
                uStack_80 = uStack_a0;
                uStack_70 = uStack_90;
              }
              uStack_98 = uStack_78;
              uStack_a0 = uStack_80;
              uStack_90 = uStack_70;
              if (lVar8 != 0) {
                    /* try { // try from 02cd3f38 to 02dd3f43 has its CatchHandler @ 02cd4280 */
                    /* try { // try from 02cd3f48 to 02dd3f53 has its CatchHandler @ 02cd427c */
                uStack_b8 = uStack_78;
                uStack_c0 = uStack_80;
                uStack_b0 = uStack_70;
                    /* try { // try from 02cd3f54 to 02dd3f5f has its CatchHandler @ 02cd4288 */
                _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__Initialize_2bc7024
                          (lVar8,param_2,0,0,param_3 & 1,0,0,&uStack_c0,0);
                if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 02cd3f64 to 02dd3f6b has its CatchHandler @ 02cd4278 */
                  UnityEngine_RectTransform__get_rect_5872aac(*(long *)(param_1 + 0x28),0);
                  fVar10 = 1.0;
                  if (*(long *)(param_2 + 0x10) != 0) {
                    /* try { // try from 02cd3f80 to 02dd3f8b has its CatchHandler @ 02cd4270 */
                    uStack_a0 = 0;
                    System_Nullable_Int32Enum____ctor_37d5a58
                              (&uStack_a0,*(undefined4 *)(*(long *)(param_2 + 0x10) + 0x18),
                               *(undefined8 *)puVar3);
                    fVar10 = 1.0;
                    /* try { // try from 02cd3fa0 to 02dd3fb3 has its CatchHandler @ 02cd426c */
                    if (((uStack_a0 & 0xff) != 0) &&
                       ((iVar5 = (int)(uStack_a0 >> 0x20), iVar5 == 2 || (iVar5 == 1)))) {
                      fVar10 = _UNK_012b5c84;
                    }
                  }
                    /* try { // try from 02cd3fbc to 02dd3fc7 has its CatchHandler @ 02cd4264 */
                  lVar9 = UnityEngine_Component__get_transform_58657bc(lVar8,0);
                  if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02cd3fdc to 02dd3fef has its CatchHandler @ 02cd4260 */
                    FUN_028c25b8(PTR_DAT_0606f198);
                    cRam000000000646d326 = '\x01';
                  }
                  if (lVar9 != 0) {
                    /* try { // try from 02cd3ff0 to 02dd3ff7 has its CatchHandler @ 02cd425c */
                    puVar7 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
                    /* try { // try from 02cd3ffc to 02dd4007 has its CatchHandler @ 02cd4258 */
                    UnityEngine_Transform__set_localScale_5874388
                              (*puVar7,puVar7[1],puVar7[2],lVar9,0);
                    plVar4 = (long *)UnityEngine_Component__get_transform_58657bc(lVar8,0);
                    /* try { // try from 02cd401c to 02dd4023 has its CatchHandler @ 02cd4224 */
                    if (cRam000000000646d551 == '\0') {
                      FUN_028c25b8(PTR_DAT_0606f198);
                      cRam000000000646d551 = '\x01';
                    }
                    /* try { // try from 02cd4034 to 02dd403f has its CatchHandler @ 02cd4220 */
                    if (plVar4 != (long *)0x0) {
                    /* try { // try from 02cd4040 to 02dd40f3 has its CatchHandler @ 02cd3e3c */
                      if (*plVar4 == *(long *)PTR_DAT_0606f168) {
                        lVar9 = *(long *)(*(long *)puVar1 + 0xb8);
                        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                                  (in_s3 * fVar10 * *(float *)(lVar9 + 0xc),
                                   in_s3 * fVar10 * *(float *)(lVar9 + 0x10),plVar4,0);
                        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__AddPoolObject_2bdd484
                                  (param_1,lVar8);
                        return;
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_028c2bcc(plVar4);
                    }
                  }
                }
              }
            }
          }
          goto LAB_02cd40a0;
        }
      }
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_RewardView__CreatePackItems_2bdd328
                (param_1,param_2);
    }
  }
  return;
}

