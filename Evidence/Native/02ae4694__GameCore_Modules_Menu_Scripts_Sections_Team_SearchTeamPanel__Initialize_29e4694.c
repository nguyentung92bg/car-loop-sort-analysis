/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__Initialize_29e4694(long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  if ((bRam000000000646e01c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060789e0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e01c = 1;
  }
  _GameCore_Scripts_UI_Panel_Panel__Initialize_2d23a9c(param_1,0);
                    /* try { // try from 02ae46e0 to 02be476f has its CatchHandler @ 02ae46e0
                       catch() { ... } // from try @ 02ae46e0 with catch @ 02ae46e0
                       catch() { ... } // from try @ 02ae4a44 with catch @ 02ae46e0
                       catch() { ... } // from try @ 02ae4ad8 with catch @ 02ae46e0
                       catch() { ... } // from try @ 02ae4b40 with catch @ 02ae46e0
                       catch() { ... } // from try @ 02ae4bb0 with catch @ 02ae46e0 */
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar2 = PTR_DAT_060789e0;
  if (param_1[6] != 0) {
    lVar8 = *(long *)(param_1[6] + 0x100);
    uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    UnityEngine_Events_UnityAction___ctor_587b6fc(uVar3,param_1,*(undefined8 *)puVar2,0);
    if (lVar8 != 0) {
      uVar3 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar3,uVar3,0);
      lVar8 = *(long *)(lVar8 + 0x10);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000648113c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060e05e0,uVar3,0);
        bRam000000000648113c = 1;
      }
      lVar4 = *(long *)(lVar8 + 0x18);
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
                      (lVar4,uVar3,*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70)
                      );
          }
          *(undefined1 *)(lVar8 + 0x28) = 1;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

