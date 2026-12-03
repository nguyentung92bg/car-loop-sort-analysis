/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$get_Home
_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__get_Home (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandModeEntrancePanel$$get_Home
   _GameCore_Modules_Menu_Scripts_Sections_Home_Home_o*
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__get_Home
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandModeEntrancePanel__get_Home_2b7fc20(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646edb7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c80);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646edb7 = 1;
  }
                    /* try { // try from 02c7fc64 to 02d7fc6f has its CatchHandler @ 02c7fd64 */
  if (((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
      (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 == 0)) ||
     (lVar2 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                        (lVar2,0), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c7fc9c to 02d7fca7 has its CatchHandler @ 02c7fd28 */
    FUN_028c284c();
  }
                    /* try { // try from 02c7fc84 to 02d7fc8b has its CatchHandler @ 02c7fd2c */
  lVar5 = *(long *)PTR_DAT_06076c80;
  if (*(long *)(lVar5 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06078678);
    if (*(long *)(lVar5 + 0x38) == 0) {
      FUN_028afdac(lVar5);
    }
  }
  if (*(long *)(lVar2 + 0x50) != 0) {
    uVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                      (*(long *)(lVar2 + 0x50),1,*(undefined8 *)PTR_DAT_06078678);
    lVar2 = **(long **)(lVar5 + 0x38);
    if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
      lVar2 = FUN_028afd50(lVar2);
    }
    lVar2 = thunk_FUN_0287a254(uVar3,lVar2);
    lVar5 = **(long **)(lVar5 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    if (lVar2 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar2,lVar5);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar2,lVar5);
      }
    }
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

