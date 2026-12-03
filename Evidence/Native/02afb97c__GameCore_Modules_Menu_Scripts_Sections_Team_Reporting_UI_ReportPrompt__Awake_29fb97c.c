/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportPrompt$$Awake
void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Awake (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.UI.ReportPrompt$$Awake
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Awake
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_UI_ReportPrompt__Awake_29fb97c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if ((bRam000000000646e0ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060792c0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e0ee = 1;
  }
  if ((*(long *)(param_1 + 0x68) != 0) &&
     (lVar3 = *(long *)(*(long *)(param_1 + 0x68) + 0x100), lVar3 != 0)) {
                    /* try { // try from 02afb9c8 to 02bfba8f has its CatchHandler @ 02afb9c8
                       catch() { ... } // from try @ 02afb9c8 with catch @ 02afb9c8
                       catch() { ... } // from try @ 02afbe40 with catch @ 02afb9c8
                       catch() { ... } // from try @ 02afbeec with catch @ 02afb9c8
                       catch() { ... } // from try @ 02afbf34 with catch @ 02afb9c8
                       catch() { ... } // from try @ 02afbfc8 with catch @ 02afb9c8
                       catch() { ... } // from try @ 02afc0ac with catch @ 02afb9c8 */
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
    puVar2 = PTR_DAT_060792c0;
    if (*(long *)(param_1 + 0x68) != 0) {
      lVar3 = *(long *)(*(long *)(param_1 + 0x68) + 0x100);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)puVar2,0);
      if (lVar3 != 0) {
        uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((bRam000000000648113c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
          bRam000000000648113c = 1;
        }
        lVar5 = *(long *)(lVar3 + 0x18);
        if (lVar5 != 0) {
          lVar6 = *(long *)(lVar5 + 0x10);
          lVar8 = *(long *)PTR_DAT_060e05e0;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
              *puVar7 = uVar4;
              thunk_FUN_028d9024(puVar7,uVar4);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar5,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

