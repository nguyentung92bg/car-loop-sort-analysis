/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$DisplayWarningMessage
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__DisplayWarningMessage (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$DisplayWarningMessage
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__DisplayWarningMessage
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, System_String_o* message, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__DisplayWarningMessage_2b19970
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06071438;
  if ((bRam000000000646ea3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df88);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076e20);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ea3d = 1;
  }
  puVar1 = PTR_DAT_06070a98;
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uStack_40 = 0;
  uStack_38 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (*puVar7,puVar7[1],puVar7[2],&uStack_40,*(undefined8 *)puVar1);
  if (lVar8 != 0) {
    lVar8 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar8,0x3e9,0,uStack_40,uStack_38,0,0,*(undefined8 *)PTR_DAT_06076e20);
    plVar3 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
    lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                      (param_1);
    if ((((lVar4 != 0) && (*(long *)(lVar4 + 0x28) != 0)) &&
        (lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UIController__get_FullScreenPanel_2b16ae8
                           (), lVar4 != 0)) &&
       ((*(long *)(lVar4 + 0x78) != 0 &&
        (lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(lVar4 + 0x78),0), lVar4 != 0
        )))) {
      UnityEngine_Transform__get_position_5873c08(lVar4,0);
      uStack_50 = 0;
      uStack_48 = 0;
      System_Nullable_Vector3____ctor_37dc328(&uStack_50,*(undefined8 *)puVar1);
      lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                        (param_1);
      if ((lVar4 != 0) && (plVar5 = *(long **)(lVar4 + 0x28), plVar5 != (long *)0x0)) {
        lVar4 = (**(code **)(*plVar5 + 0x1d8))(plVar5,*(undefined8 *)(*plVar5 + 0x1e0));
        if ((lVar4 != 0) &&
           (uVar6 = UnityEngine_Component__get_transform_58657bc(lVar4,0), lVar8 != 0)) {
          if (plVar3 != (long *)0x0) {
            if (*plVar3 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(plVar3);
            }
          }
          _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                    (lVar8,plVar3,param_2,0,uStack_50,uStack_48,uVar6,0,0,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

