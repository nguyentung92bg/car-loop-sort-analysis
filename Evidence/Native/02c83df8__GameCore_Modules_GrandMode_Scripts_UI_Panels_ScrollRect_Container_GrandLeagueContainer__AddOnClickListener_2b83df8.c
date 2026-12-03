/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.Container.GrandLeagueContainer$$AddOnClickListener
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__AddOnClickListener (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.Container.GrandLeagueContainer$$AddOnClickListener
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__AddOnClickListener
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer__AddOnClickListener_2b83df8
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar2 = PTR_DAT_06080448;
  if ((bRam000000000646edd5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06080450);
    FUN_028c25b8(PTR_DAT_06080448);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646edd5 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_06070f10;
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar3 + 0x18),param_1);
    if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
       (plVar4 = *(long **)(**(long **)(*(long *)puVar2 + 0xb8) + 0x48), plVar4 != (long *)0x0)) {
      lVar5 = (**(code **)(*plVar4 + 0x178))(plVar4,*(undefined8 *)(*plVar4 + 0x180));
      if (lVar5 != 0) {
        *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(lVar5 + 0x20);
        thunk_FUN_028d9024();
        if ((*(long *)(param_1 + 0x78) != 0) &&
           (lVar5 = *(long *)(*(long *)(param_1 + 0x78) + 0x100), lVar5 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
          puVar2 = PTR_DAT_06080450;
          if (*(long *)(param_1 + 0x78) != 0) {
            lVar5 = *(long *)(*(long *)(param_1 + 0x78) + 0x100);
            uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar3,*(undefined8 *)puVar2,0);
            if (lVar5 != 0) {
              uVar6 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
              lVar3 = *(long *)(lVar5 + 0x10);
              if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar6,0);
                bRam000000000648113c = 1;
              }
              lVar5 = *(long *)(lVar3 + 0x18);
              if (lVar5 != 0) {
                lVar7 = *(long *)(lVar5 + 0x10);
                lVar9 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
                if (lVar7 != 0) {
                  uVar1 = *(uint *)(lVar5 + 0x18);
                  if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                    *(uint *)(lVar5 + 0x18) = uVar1 + 1;
                    puVar8 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar8 = uVar6;
                    thunk_FUN_028d9024(puVar8,uVar6);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar5,uVar6,
                               *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar3 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

