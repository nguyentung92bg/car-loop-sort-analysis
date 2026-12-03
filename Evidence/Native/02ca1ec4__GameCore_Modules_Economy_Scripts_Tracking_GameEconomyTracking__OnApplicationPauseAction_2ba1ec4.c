/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$OnApplicationPauseAction
void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__OnApplicationPauseAction (bool pause, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$OnApplicationPauseAction
   void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__OnApplicationPauseAction
   (bool pause, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__OnApplicationPauseAction_2ba1ec4
               (ulong param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  if ((param_1 & 1) == 0) {
    if ((bRam000000000646eee3 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06081038);
      bRam000000000646eee3 = 1;
    }
    lVar3 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990()
    ;
    if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
      iVar1 = *(int *)(lVar3 + 0x18);
      *(undefined4 *)(lVar3 + 0x18) = 0;
      *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar1,0);
      }
      puVar2 = PTR_DAT_06081040;
      if ((bRam000000000646eee5 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06081040);
        bRam000000000646eee5 = 1;
      }
      uVar4 = *(undefined8 *)puVar2;
      if (pcRam00000000064804c0 == (code *)0x0) {
        pcRam00000000064804c0 = (code *)FUN_028c257c(&UNK_012b186d);
      }
                    /* WARNING: Could not recover jumptable at 0x05962b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064804c0)(uVar4);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646eee4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06081048);
    FUN_028c25b8(PTR_DAT_06081040);
    bRam000000000646eee4 = 1;
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990();
  if (lVar3 != 0) {
    if ((*(long *)(lVar3 + 0x18) == 0) || (*(int *)(*(long *)(lVar3 + 0x18) + 0x18) < 1)) {
      return;
    }
    uVar4 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990()
    ;
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ee8);
    }
    uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar4,0);
    uVar6 = *(undefined8 *)PTR_DAT_06081040;
    if (pcRam0000000006480490 == (code *)0x0) {
      pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar4,0);
    }
    uVar5 = (*pcRam0000000006480490)(uVar6,uVar4);
    if ((uVar5 & 1) != 0) {
      return;
    }
    thunk_FUN_0284d920(PTR_DAT_060dff38);
    uVar4 = thunk_FUN_0287a350();
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
    UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar6);
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,uVar6);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

