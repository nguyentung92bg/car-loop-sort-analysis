/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$AddNewAttempt
void _GameCore_Scripts_Gameplay_Data_GameplayData__AddNewAttempt (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayData$$AddNewAttempt
   void _GameCore_Scripts_Gameplay_Data_GameplayData__AddNewAttempt
   (_GameCore_Scripts_Gameplay_Data_GameplayData_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayData__AddNewAttempt_292ca48(long param_1)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  
  puVar5 = PTR_DAT_06073bf0;
  if ((bRam000000000646d97f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073bf0);
    FUN_028c25b8(PTR_DAT_06073bf8);
    bRam000000000646d97f = 1;
  }
  uVar11 = UnityEngine_Time__get_time_5871350(0);
  *(undefined4 *)(param_1 + 0x28) = uVar11;
  lVar10 = *(long *)(param_1 + 0x20);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  _GameCore_Scripts_Gameplay_Data_Attempt___ctor_294c8d8(uVar6,0);
  if (lVar10 != 0) {
    lVar8 = *(long *)(lVar10 + 0x10);
    lVar9 = *(long *)PTR_DAT_06073bf8;
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    if (lVar8 != 0) {
      uVar2 = *(uint *)(lVar10 + 0x18);
      if (uVar2 < *(uint *)(lVar8 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar2 + 1;
        puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
        *puVar7 = uVar6;
                    /* try { // try from 02a2caf4 to 02b2caff has its CatchHandler @ 02a2cb50 */
      }
      else {
                    /* try { // try from 02a2cb00 to 02b2cb77 has its CatchHandler @ 02a2c984 */
        uVar2 = *(uint *)(lVar10 + 0x18);
        System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                  (lVar10,uVar2 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70)
                                        + 0x20) + 0xc0) + 0x78));
        lVar8 = *(long *)(lVar10 + 0x10);
        *(uint *)(lVar10 + 0x18) = uVar2 + 1;
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(uint *)(lVar8 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        puVar7 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
        *puVar7 = uVar6;
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

