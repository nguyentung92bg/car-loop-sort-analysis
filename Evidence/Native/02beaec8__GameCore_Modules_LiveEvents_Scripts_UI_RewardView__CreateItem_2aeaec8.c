/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$CreateItem
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__CreateItem (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.RewardView$$CreateItem
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__CreateItem
   (_GameCore_Modules_LiveEvents_Scripts_UI_RewardView_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__CreateItem_2aeaec8
               (long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float in_s3;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_58;
  
  if ((bRam000000000646e885 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ccf8);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646e885 = 1;
  }
  uStack_58 = 0;
  uStack_68 = 0;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    if (iVar1 == 0xb) {
      pcVar5 = *(code **)(*param_1 + 0x248);
      uVar3 = *(undefined8 *)(*param_1 + 0x250);
    }
    else {
      if (iVar1 != 10) {
        if (iVar1 == 9) {
          _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__TryGetAvatarIDAndFrameID_2aeb0fc
                    (param_1,param_2,&uStack_58,&uStack_68);
          (**(code **)(*param_1 + 0x238))
                    (param_1,param_2,uStack_58,uStack_68,*(undefined8 *)(*param_1 + 0x240));
          return;
        }
        lVar2 = param_1[10];
        lVar6 = **(long **)(*(long *)PTR_DAT_060723e8 + 0xb8);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        lVar7 = param_1[7];
        if (lVar7 != 0) {
          puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          uVar9 = *puVar4;
          uVar10 = puVar4[1];
          uVar11 = puVar4[2];
          UnityEngine_RectTransform__get_rect_5872aac(lVar7,0);
          fVar8 = (float)(**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
          if ((char)param_1[0xd] == '\0') {
            uStack_80 = 0;
            uStack_78 = 0;
            uStack_70 = 0;
          }
          else {
            uStack_98 = 0;
            uStack_90 = 0;
            uStack_88 = 0;
            System_Nullable_Color____ctor_37d25a0
                      (*(undefined4 *)((long)param_1 + 0x6c),(int)param_1[0xe],
                       *(undefined4 *)((long)param_1 + 0x74),(int)param_1[0xf],&uStack_98,
                       *(undefined8 *)PTR_DAT_0607ccf8);
            uStack_78 = uStack_90;
            uStack_80 = uStack_98;
            uStack_70 = uStack_88;
          }
          uStack_98 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_a8 = uStack_78;
          uStack_b0 = uStack_80;
          uStack_a0 = uStack_70;
          if (lVar6 != 0) {
            uStack_c8 = 0;
            uStack_d0 = 0;
            uStack_e8 = uStack_78;
            uStack_f0 = uStack_80;
            uStack_c0 = 0;
            uStack_e0 = uStack_70;
            _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetCurrencyObject_2bd8d20
                      (uVar9,uVar10,uVar11,0x3f800000,in_s3 * fVar8,lVar6,(int)lVar2,param_2,lVar7,
                       &uStack_d0,&uStack_f0,0);
            return;
          }
        }
        goto LAB_02beb0f8;
      }
      pcVar5 = *(code **)(*param_1 + 600);
      uVar3 = *(undefined8 *)(*param_1 + 0x260);
    }
    (*pcVar5)(param_1,param_2,uVar3);
    return;
  }
LAB_02beb0f8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

