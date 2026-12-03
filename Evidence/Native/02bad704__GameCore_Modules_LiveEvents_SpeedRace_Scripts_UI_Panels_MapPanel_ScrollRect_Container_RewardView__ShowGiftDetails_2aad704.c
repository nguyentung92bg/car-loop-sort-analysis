/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.RewardView$$ShowGiftDetails
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView__ShowGiftDetails (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView_o* __this, System_Nullable_Vector3__o referencePosition, int32_t giftState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.RewardView$$ShowGiftDetails
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView__ShowGiftDetails
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView_o*
   __this, System_Nullable_Vector3__o referencePosition, int32_t giftState, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView__ShowGiftDetails_2aad704
               (long param_1,ulong param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uStack_38;
  
  if ((bRam000000000646e693 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06076e20);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06072a18);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607bdd0);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646e693 = 1;
  }
  if (param_4 == 1) {
    if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
      lVar1 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x3e9,0,0,0,0,0,
                         *(undefined8 *)PTR_DAT_06076e20);
      plVar2 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (((lVar3 != 0) && (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), lVar3 != 0))
         && (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), lVar3 != 0)) {
        uVar4 = UnityEngine_Transform__get_parent_5873b00(lVar3,0);
        uStack_38 = 0;
        System_Nullable_float____ctor_37d9948(0x40400000,&uStack_38,*(undefined8 *)PTR_DAT_06072358)
        ;
        if (lVar1 != 0) {
          if ((plVar2 != (long *)0x0) && (*plVar2 != *(long *)PTR_DAT_0606f168)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(plVar2);
          }
          _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                    (lVar1,plVar2,*(undefined8 *)PTR_DAT_0607bdd0,0,param_2,param_3,uVar4,1,
                     uStack_38,0);
          return;
        }
      }
    }
  }
  else {
    lVar1 = **(long **)(*(long *)PTR_DAT_06072a18 + 0xb8);
    plVar2 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
    if ((plVar2 != (long *)0x0) && (*plVar2 != *(long *)PTR_DAT_0606f168)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar2,*(long *)PTR_DAT_0606f168,*(undefined8 *)(param_1 + 0x98));
    }
    if (lVar1 != 0) {
      uVar5 = 3;
      if ((param_2 & 0xff) != 0) {
        uVar5 = 0;
      }
      _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel_2bb79c0
                (lVar1,plVar2,*(undefined8 *)(param_1 + 0x98),uVar5,param_2,param_3,
                 *(undefined8 *)PTR_DAT_0606e300,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

