/* IL2CPP: _GameCore.Scripts.Gameplay.Interfaces.IGameStatusListener$$StopListeningGameStatus
void _GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener__StopListeningGameStatus (_GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Interfaces.IGameStatusListener$$StopListeningGameStatus
   void _GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener__StopListeningGameStatus
   (_GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener__StopListeningGameStatus_292a18c
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long *plVar12;
  
  puVar4 = PTR_DAT_060717b8;
                    /* catch() { ... } // from try @ 02a2a2a4 with catch @ 02a2a1a0
                       catch() { ... } // from try @ 02a2a2f4 with catch @ 02a2a1a0
                       catch() { ... } // from try @ 02a2a330 with catch @ 02a2a1a0 */
  if ((bRam000000000646d956 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730e0);
    FUN_028c25b8(PTR_DAT_06073ac0);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d956 = 1;
  }
  puVar5 = PTR_DAT_060730e0;
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x18);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *param_1;
                    /* try { // try from 02a2a214 to 02b2a2a3 has its CatchHandler @ 02a2a37c */
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06073ac0) {
        lVar6 = lVar6 + (long)(*piVar10 + 2) * 0x10 + 0x138;
        goto LAB_02a2a268;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  lVar6 = FUN_028afe54(param_1,*(long *)PTR_DAT_06073ac0,2);
LAB_02a2a268:
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)(lVar6 + 8),0);
  lVar6 = System_Delegate__Remove_4ef969c(uVar11,uVar7,0);
  if (lVar6 == 0) {
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar12 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* try { // try from 02a2a2f4 to 02b2a2ff has its CatchHandler @ 02a2a1a0 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
                    /* try { // try from 02a2a2a4 to 02b2a2af has its CatchHandler @ 02a2a1a0 */
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar12 = lVar8;
                    /* try { // try from 02a2a2b0 to 02b2a2b7 has its CatchHandler @ 02a2a344 */
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* try { // try from 02a2a300 to 02b2a307 has its CatchHandler @ 02a2a338 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
                    /* try { // try from 02a2a2e0 to 02b2a2f3 has its CatchHandler @ 02a2a37c */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar12 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

