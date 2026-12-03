/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.ScrollRect.Container.CollectAndWinContainer$$SetOnClickFunction
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetOnClickFunction (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer_o* __this, bool onClickFunction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.ScrollRect.Container.CollectAndWinContainer$$SetOnClickFunction
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetOnClickFunction
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer_o*
   __this, bool onClickFunction, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_ScrollRect_Container_CollectAndWinContainer__SetOnClickFunction_2b0d48c
               (long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  
  if ((bRam000000000646e9ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607de98);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e9ae = 1;
  }
  if ((*(long *)(param_1 + 0x30) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 0x100), lVar2 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar2,0);
    if (*(long *)(param_1 + 0x30) != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x30),param_2 & 1,0);
      if ((param_2 & 1) == 0) {
        return;
      }
      if (*(long *)(param_1 + 0x30) != 0) {
        lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
        uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar3,param_1,*(undefined8 *)PTR_DAT_0607de98,0);
        if (lVar2 != 0) {
          uVar3 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar3,uVar3,0);
          lVar2 = *(long *)(lVar2 + 0x10);
          if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar3,0);
            bRam000000000648113c = 1;
          }
          lVar4 = *(long *)(lVar2 + 0x18);
          if (lVar4 != 0) {
            lVar5 = *(long *)(lVar4 + 0x10);
            lVar7 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
            if (lVar5 != 0) {
              uVar1 = *(uint *)(lVar4 + 0x18);
              if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
                *puVar6 = uVar3;
                thunk_FUN_028d9024(puVar6,uVar3);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar4,uVar3,
                           *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar2 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

