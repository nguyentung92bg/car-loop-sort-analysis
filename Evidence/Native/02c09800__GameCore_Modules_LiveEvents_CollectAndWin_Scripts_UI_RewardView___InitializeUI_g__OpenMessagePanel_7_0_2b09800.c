/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$<InitializeUI>g__OpenMessagePanel|7_0
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView___InitializeUI_g__OpenMessagePanel_7_0 (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.RewardView$$<InitializeUI>g__OpenMessagePanel|7_0
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView___InitializeUI_g__OpenMessagePanel_7_0
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_RewardView___InitializeUI_g__OpenMessagePanel_7_0_2b09800
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06071438;
  if ((bRam000000000646e98b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076e20);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607ddb8);
    bRam000000000646e98b = 1;
  }
  puVar1 = PTR_DAT_06070a98;
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uStack_40 = 0;
  uStack_38 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (*puVar5,puVar5[1],puVar5[2],&uStack_40,*(undefined8 *)puVar1);
  if (lVar6 != 0) {
    lVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar6,0x3e9,0,uStack_40,uStack_38,0,0,*(undefined8 *)PTR_DAT_06076e20);
    plVar3 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
    uVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar6 != 0) {
      if (plVar3 != (long *)0x0) {
        if (*plVar3 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(plVar3);
        }
      }
      _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                (lVar6,plVar3,*(undefined8 *)PTR_DAT_0607ddb8,0,0,0,uVar4,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

