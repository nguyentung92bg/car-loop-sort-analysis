/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$OnApplicationQuitAction
void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__OnApplicationQuitAction (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$OnApplicationQuitAction
   void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__OnApplicationQuitAction
   (const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__OnApplicationQuitAction_2ba1e0c
               (void)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646eee4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06081048);
    FUN_028c25b8(PTR_DAT_06081040);
    bRam000000000646eee4 = 1;
  }
  lVar1 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(long *)(lVar1 + 0x18) == 0) || (*(int *)(*(long *)(lVar1 + 0x18) + 0x18) < 1)) {
    return;
  }
  uVar2 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990();
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06070ee8);
  }
  uVar2 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar2,0);
  uVar4 = *(undefined8 *)PTR_DAT_06081040;
  if (pcRam0000000006480490 == (code *)0x0) {
    pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar2,0);
  }
  uVar3 = (*pcRam0000000006480490)(uVar4,uVar2);
  if ((uVar3 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar2 = thunk_FUN_0287a350();
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar2,uVar4);
  uVar4 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar2,uVar4);
}

