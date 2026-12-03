/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$Reset
void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__Reset (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$Reset
   void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__Reset (const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__Reset_2ba1d64(void)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646eee3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081038);
    bRam000000000646eee3 = 1;
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990();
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

