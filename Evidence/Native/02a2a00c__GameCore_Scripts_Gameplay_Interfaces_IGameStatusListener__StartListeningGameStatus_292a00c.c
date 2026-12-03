/* IL2CPP: _GameCore.Scripts.Gameplay.Interfaces.IGameStatusListener$$StartListeningGameStatus
void _GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener__StartListeningGameStatus (_GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Interfaces.IGameStatusListener$$StartListeningGameStatus
   void _GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener__StartListeningGameStatus
   (_GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Gameplay_Interfaces_IGameStatusListener__StartListeningGameStatus_292a00c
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
  if ((bRam000000000646d955 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730e0);
    FUN_028c25b8(PTR_DAT_06073ac0);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d955 = 1;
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
                    /* try { // try from 02a2a098 to 02b2a0ab has its CatchHandler @ 02a2a184 */
  uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar9 != 0) {
                    /* try { // try from 02a2a0ac to 02b2a0b7 has its CatchHandler @ 02a29fb0 */
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* try { // try from 02a2a0b8 to 02b2a0bf has its CatchHandler @ 02a2a14c */
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06073ac0) {
        lVar6 = lVar6 + (long)(*piVar10 + 2) * 0x10 + 0x138;
        goto LAB_02a2a0e8;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
                    /* try { // try from 02a2a0d0 to 02b2a0e7 has its CatchHandler @ 02a2a144 */
  lVar6 = FUN_028afe54(param_1,*(long *)PTR_DAT_06073ac0,2);
LAB_02a2a0e8:
                    /* try { // try from 02a2a0e8 to 02b2a0fb has its CatchHandler @ 02a2a184 */
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)(lVar6 + 8),0);
                    /* try { // try from 02a2a0fc to 02b2a107 has its CatchHandler @ 02a29fb0 */
                    /* try { // try from 02a2a108 to 02b2a10f has its CatchHandler @ 02a2a140 */
  lVar6 = System_Delegate__Combine_4ef94a4(uVar11,uVar7,0);
  if (lVar6 == 0) {
                    /* catch() { ... } // from try @ 02a2a0b8 with catch @ 02a2a14c */
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar12 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
                    /* try { // try from 02a2a120 to 02b2a137 has its CatchHandler @ 02a2a13c */
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    plVar12 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar12 = lVar8;
    uVar7 = *(undefined8 *)puVar5;
                    /* try { // try from 02a2a138 to 02b2a19f has its CatchHandler @ 02a29fb0 */
                    /* catch() { ... } // from try @ 02a2a120 with catch @ 02a2a13c */
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
                    /* catch() { ... } // from try @ 02a2a108 with catch @ 02a2a140 */
    if (lVar8 == 0) {
                    /* catch() { ... } // from try @ 02a2a098 with catch @ 02a2a184
                       catch() { ... } // from try @ 02a2a0e8 with catch @ 02a2a184 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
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

