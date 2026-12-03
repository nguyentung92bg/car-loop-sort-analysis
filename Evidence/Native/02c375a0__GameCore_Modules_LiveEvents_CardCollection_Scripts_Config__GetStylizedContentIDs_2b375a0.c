/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Config$$GetStylizedContentIDs
NaughtyAttributes_DropdownList_string__o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config__GetStylizedContentIDs (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Config$$GetStylizedContentIDs
   NaughtyAttributes_DropdownList_string__o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config__GetStylizedContentIDs
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Config_o* __this, const MethodInfo* method);
    */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_Config__GetStylizedContentIDs_2b375a0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  
  puVar2 = PTR_DAT_0607ec38;
  puVar1 = PTR_DAT_0607ec30;
                    /* try { // try from 02c375a8 to 02d37673 has its CatchHandler @ 02c3741c */
  if ((bRam000000000646eb39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ec40);
    FUN_028c25b8(PTR_DAT_0607ec38);
    FUN_028c25b8(PTR_DAT_0607ec30);
    FUN_028c25b8(PTR_DAT_0606fca8);
    bRam000000000646eb39 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  NaughtyAttributes_DropdownList_object____ctor_47d1ed0(lVar3,*(undefined8 *)puVar2);
  if (lVar3 != 0) {
    NaughtyAttributes_DropdownList_object___Add_47d1f58
              (lVar3,*(undefined8 *)PTR_DAT_0606fca8,0,*(undefined8 *)PTR_DAT_0607ec40);
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

