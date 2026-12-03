/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.SaveChangesPanel$$SetActions
void _GameCore_Modules_UserProfile_Scripts_SaveChangesPanel__SetActions (_GameCore_Modules_UserProfile_Scripts_SaveChangesPanel_o* __this, System_Action_o* onSaveAction, System_Action_o* onQuitAction, System_Action_o* onCancelAction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.SaveChangesPanel$$SetActions
   void _GameCore_Modules_UserProfile_Scripts_SaveChangesPanel__SetActions
   (_GameCore_Modules_UserProfile_Scripts_SaveChangesPanel_o* __this, System_Action_o* onSaveAction,
   System_Action_o* onQuitAction, System_Action_o* onCancelAction, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_SaveChangesPanel__SetActions_2996fd0
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02a96fd4 to 02b96fd7 has its CatchHandler @ 02a9760c */
                    /* try { // try from 02a96fd8 to 02b96fe7 has its CatchHandler @ 02a97624 */
  *(undefined8 *)(param_1 + 0x50) = param_2;
  thunk_FUN_028d9024();
                    /* try { // try from 02a96fec to 02b96ff7 has its CatchHandler @ 02a97628 */
  *(undefined8 *)(param_1 + 0x58) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),param_3);
  puVar4 = (undefined8 *)(param_1 + 0x60);
  *puVar4 = param_4;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

