/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$DeleteData
void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__DeleteData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$DeleteData
   void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__DeleteData (const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__DeleteData_2ba1dc8(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_06081040;
  if ((bRam000000000646eee5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081040);
    bRam000000000646eee5 = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  if (pcRam00000000064804c0 == (code *)0x0) {
    pcRam00000000064804c0 = (code *)FUN_028c257c(&UNK_012b186d);
  }
                    /* WARNING: Could not recover jumptable at 0x05962b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804c0)(uVar2);
  return;
}

