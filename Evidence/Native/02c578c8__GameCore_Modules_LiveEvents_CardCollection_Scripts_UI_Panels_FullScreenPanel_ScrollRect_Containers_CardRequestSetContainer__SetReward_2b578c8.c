/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$SetReward
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetReward (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.FullScreenPanel.ScrollRect.Containers.CardRequestSetContainer$$SetReward
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetReward
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer_o*
   __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Set_o* set, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_FullScreenPanel_ScrollRect_Containers_CardRequestSetContainer__SetReward_2b578c8
               (long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  ulong uStack_28;
  
  if ((bRam000000000646ec4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ec4b = 1;
  }
  if (param_2 != 0) {
    if (*(long *)(param_2 + 0x20) == 0) {
      bVar4 = false;
    }
    else {
      lVar2 = *(long *)(*(long *)(param_2 + 0x20) + 0x18);
      uVar3 = 0;
      if (lVar2 != 0) {
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c
                  (&uStack_28,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
        uVar3 = uStack_28;
      }
      bVar4 = (uVar3 & 0xff) != 0 && 0 < (int)(uVar3 >> 0x20);
    }
    if ((*(long *)(param_1 + 0x48) != 0) &&
       (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0),
       lVar2 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar2,bVar4,0);
      if (bVar4 != false) {
        plVar1 = *(long **)(param_1 + 0x48);
        if (plVar1 == (long *)0x0) goto LAB_02c579dc;
        (**(code **)(*plVar1 + 0x1f8))
                  (_UNK_012b5f30,plVar1,*(undefined8 *)(param_2 + 0x20),0,0,0,0,0,
                   *(undefined8 *)(*plVar1 + 0x200));
      }
      return;
    }
  }
LAB_02c579dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

