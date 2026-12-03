/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$ShowRewardDetails
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__ShowRewardDetails (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.Container.StreakPathContainer$$ShowRewardDetails
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__ShowRewardDetails
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__ShowRewardDetails_2a89a74
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e585 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f178);
    FUN_028c25b8(PTR_DAT_0607bbf8);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06072358);
    FUN_028c25b8(PTR_DAT_06076e20);
    FUN_028c25b8(PTR_DAT_06072a18);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_0607bdd0);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646e585 = 1;
  }
  puVar3 = PTR_DAT_06072358;
  puVar2 = PTR_DAT_06070a98;
  puVar1 = PTR_DAT_0606f178;
  if (*(long *)(param_1 + 0x78) != 0) {
    if (*(char *)(*(long *)(param_1 + 0x78) + 0x20) == '\0') {
      if (*(long *)(param_1 + 0x48) != 0) {
        lVar4 = **(long **)(*(long *)PTR_DAT_06072a18 + 0xb8);
        uVar5 = UnityEngine_Component__GetComponent_object__3103db0
                          (*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_0606f178);
        if (*(long *)(param_1 + 0x78) != 0) {
          uVar7 = *(undefined8 *)(*(long *)(param_1 + 0x78) + 0x18);
          lVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                            ();
          if ((((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) &&
              (lVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                                 (*(long *)(lVar6 + 0x28),0), lVar6 != 0)) &&
             (*(long *)(lVar6 + 0xa8) != 0)) {
            UnityEngine_Transform__get_position_5873c08(*(long *)(lVar6 + 0xa8),0);
            uStack_40 = 0;
            uStack_38 = 0;
            System_Nullable_Vector3____ctor_37dc328(&uStack_40,*(undefined8 *)puVar2);
                    /* try { // try from 02b89cb0 to 02c89cb7 has its CatchHandler @ 02b89d24 */
            uStack_48 = 0;
            System_Nullable_float____ctor_37d9948(0x40400000,&uStack_48,*(undefined8 *)puVar3);
            if (lVar4 != 0) {
              _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__ShowGiftDetailsPanel_2bb79c0
                        (lVar4,uVar5,uVar7,0,uStack_40,uStack_38,*(undefined8 *)PTR_DAT_0606e300,1,
                         uStack_48,0);
                    /* try { // try from 02b89cf8 to 02c89cfb has its CatchHandler @ 02b89d20 */
                    /* try { // try from 02b89cfc to 02c89d3f has its CatchHandler @ 02b89c10 */
              return;
            }
          }
        }
      }
    }
    else if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
      lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0x3e9,0,0,0,0,0,
                         *(undefined8 *)PTR_DAT_06076e20);
      if (*(long *)(param_1 + 0x48) != 0) {
        uVar5 = UnityEngine_Component__GetComponent_object__3103db0
                          (*(long *)(param_1 + 0x48),*(undefined8 *)puVar1);
        lVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                          ();
        if (((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) &&
           ((lVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                               (*(long *)(lVar6 + 0x28),0), lVar6 != 0 &&
            (*(long *)(lVar6 + 0xa8) != 0)))) {
          UnityEngine_Transform__get_position_5873c08(*(long *)(lVar6 + 0xa8),0);
          uStack_40 = 0;
          uStack_38 = 0;
          System_Nullable_Vector3____ctor_37dc328(&uStack_40,*(undefined8 *)puVar2);
          lVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_Container_StreakPathContainer__get_StreakPath_2a8b2c8
                            ();
          if (((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) &&
             (lVar6 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UIController__get_StreakPathFullScreenPanel_2a7c898
                                (*(long *)(lVar6 + 0x28),0), lVar6 != 0)) {
            uVar7 = UnityEngine_Component__get_transform_58657bc(lVar6,0);
            uStack_48 = 0;
            System_Nullable_float____ctor_37d9948(0x40400000,&uStack_48,*(undefined8 *)puVar3);
            if (lVar4 != 0) {
                    /* try { // try from 02b89c10 to 02c89caf has its CatchHandler @ 02b89c10
                       catch() { ... } // from try @ 02b89c10 with catch @ 02b89c10
                       catch() { ... } // from try @ 02b89cfc with catch @ 02b89c10
                       catch() { ... } // from try @ 02b89d44 with catch @ 02b89c10
                       catch() { ... } // from try @ 02b89d74 with catch @ 02b89c10 */
              _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                        (lVar4,uVar5,*(undefined8 *)PTR_DAT_0607bdd0,0,uStack_40,uStack_38,uVar7,1,
                         uStack_48,0);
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

