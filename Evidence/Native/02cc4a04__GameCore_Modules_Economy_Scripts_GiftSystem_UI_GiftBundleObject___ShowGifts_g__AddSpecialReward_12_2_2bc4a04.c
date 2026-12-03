/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$<ShowGifts>g__AddSpecialReward|12_2
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject___ShowGifts_g__AddSpecialReward_12_2 (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject_o* reward, _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject___c__DisplayClass12_0_o* , _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject___c__DisplayClass12_1_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleObject$$<ShowGifts>g__AddSpecialReward|12_2
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject___ShowGifts_g__AddSpecialReward_12_2
   (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject_o* reward,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject___c__DisplayClass12_0_o* ,
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject___c__DisplayClass12_1_o* , const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleObject___ShowGifts_g__AddSpecialReward_12_2_2bc4a04
               (long *param_1,undefined4 *param_2,long *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
                    /* try { // try from 02cc4a04 to 02dc4a07 has its CatchHandler @ 02cc4a40 */
                    /* try { // try from 02cc4a08 to 02dc4a0b has its CatchHandler @ 02cc4a38 */
                    /* try { // try from 02cc4a0c to 02dc4a0f has its CatchHandler @ 02cc4a24 */
                    /* catch() { ... } // from try @ 02cc49d8 with catch @ 02cc4a10
                       try { // try from 02cc4a10 to 02dc4a57 has its CatchHandler @ 02cc45e0 */
                    /* catch() { ... } // from try @ 02cc49c0 with catch @ 02cc4a14 */
                    /* catch() { ... } // from try @ 02cc4708 with catch @ 02cc4a18 */
                    /* catch() { ... } // from try @ 02cc4710 with catch @ 02cc4a1c */
                    /* catch() { ... } // from try @ 02cc46e0 with catch @ 02cc4a20 */
                    /* catch() { ... } // from try @ 02cc4a0c with catch @ 02cc4a24 */
                    /* catch() { ... } // from try @ 02cc4650 with catch @ 02cc4a28 */
                    /* catch() { ... } // from try @ 02cc49fc with catch @ 02cc4a2c */
                    /* catch() { ... } // from try @ 02cc47f4 with catch @ 02cc4a30 */
  if ((bRam000000000646f03b & 1) == 0) {
                    /* catch() { ... } // from try @ 02cc4730 with catch @ 02cc4a34 */
                    /* catch() { ... } // from try @ 02cc4694 with catch @ 02cc4a38
                       catch() { ... } // from try @ 02cc4a08 with catch @ 02cc4a38 */
                    /* catch() { ... } // from try @ 02cc4888 with catch @ 02cc4a3c
                       catch() { ... } // from try @ 02cc4a00 with catch @ 02cc4a3c */
    FUN_028c25b8(PTR_DAT_06077108);
                    /* catch() { ... } // from try @ 02cc489c with catch @ 02cc4a40
                       catch() { ... } // from try @ 02cc4a04 with catch @ 02cc4a40 */
    FUN_028c25b8(PTR_DAT_06081c28);
    FUN_028c25b8(PTR_DAT_0606f168);
                    /* try { // try from 02cc4a58 to 02dc4a6f has its CatchHandler @ 02cc4b5c */
    FUN_028c25b8(PTR_DAT_06081c30);
    bRam000000000646f03b = 1;
  }
  puVar2 = PTR_DAT_06077108;
  if (param_1 == (long *)0x0) {
    return;
  }
                    /* try { // try from 02cc4a70 to 02dc4b4b has its CatchHandler @ 02cc45e0 */
  lVar5 = *param_1;
  lVar10 = *param_3;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06077108) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02cc4ac8;
      }
      uVar6 = uVar6 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06077108,0);
LAB_02cc4ac8:
  lVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if ((lVar5 != 0) && (lVar5 = UnityEngine_Transform__get_parent_5873b00(lVar5,0), lVar5 != 0)) {
    uVar6 = (ulong)(uint)param_2[1];
    uVar12 = (ulong)(uint)param_2[2];
    UnityEngine_Transform__TransformPoint_5875334(*param_2,uVar6,uVar12,lVar5,0);
    if (lVar10 != 0) {
      uVar11 = UnityEngine_Transform__InverseTransformPoint_58753f0(lVar10,0);
      lVar5 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_02cc4b5c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
                    /* try { // try from 02cc4b4c to 02dc4b5b has its CatchHandler @ 02cc4b5c */
LAB_02cc4b5c:
                    /* catch() { ... } // from try @ 02cc4a58 with catch @ 02cc4b5c
                       catch() { ... } // from try @ 02cc4b4c with catch @ 02cc4b5c */
                    /* try { // try from 02cc4b60 to 02dc4b63 has its CatchHandler @ 02cc4b6c */
                    /* try { // try from 02cc4b64 to 02dc4b6f has its CatchHandler @ 02cc45e0 */
      plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
      if (plVar4 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02cc4b60 with catch @ 02cc4b6c */
        if (*plVar4 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar4);
        }
        UnityEngine_Transform__SetParent_58745f4(plVar4,*param_3,0,0);
        if (cRam000000000646d45d == '\0') {
          FUN_028c25b8(PTR_DAT_0606f2f8);
          cRam000000000646d45d = '\x01';
        }
        UnityEngine_RectTransform__set_sizeDelta_5872f2c
                  (*(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 8) * _UNK_012b5f00,
                   *(float *)(*(long *)(*(long *)PTR_DAT_0606f2f8 + 0xb8) + 0xc) * _UNK_012b5f00,
                   plVar4,0);
        lVar5 = UnityEngine_Component__get_gameObject_58657f8(plVar4,0);
        puVar2 = PTR_DAT_06081c30;
        if (lVar5 != 0) {
          UnityEngine_GameObject__SetActive_5868b78(lVar5,1,0);
          lVar5 = param_3[1];
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          System_ValueTuple_object__Vector3____ctor_3e0dfe8
                    (uVar11,uVar6,uVar12,&uStack_a8,param_1,*(undefined8 *)puVar2);
          if (lVar5 != 0) {
            uStack_88 = uStack_a0;
            uStack_90 = uStack_a8;
            uStack_80 = uStack_98;
            lVar10 = *(long *)(lVar5 + 0x10);
            lVar9 = *(long *)PTR_DAT_06081c28;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar10 != 0) {
              uVar1 = *(uint *)(lVar5 + 0x18);
              if (uVar1 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                lVar10 = lVar10 + (long)(int)uVar1 * 0x18;
                *(undefined8 *)(lVar10 + 0x30) = uStack_98;
                *(undefined8 *)(lVar10 + 0x28) = uStack_a0;
                *(undefined8 *)(lVar10 + 0x20) = uStack_a8;
                thunk_FUN_028d9024(lVar10 + 0x20,0);
                return;
              }
              uStack_68 = uStack_a0;
              uStack_70 = uStack_a8;
              uStack_60 = uStack_98;
              System_Collections_Generic_List_ValueTuple_object__Vector3____AddWithResize_3512514
                        (lVar5,&uStack_70,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

