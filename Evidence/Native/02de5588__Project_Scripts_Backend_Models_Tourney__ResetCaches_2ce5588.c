/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$ResetCaches
void _Project_Scripts_Backend_Models_Tourney__ResetCaches (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$ResetCaches
   void _Project_Scripts_Backend_Models_Tourney__ResetCaches
   (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_Tourney__ResetCaches_2ce5588(long param_1)

{
  ulong *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  
                    /* try { // try from 02de5588 to 02ee558b has its CatchHandler @ 02de5594 */
                    /* try { // try from 02de558c to 02ee5597 has its CatchHandler @ 02de50e0 */
                    /* catch() { ... } // from try @ 02de5588 with catch @ 02de5594 */
  if ((bRam000000000646f9e8 & 1) == 0) {
                    /* try { // try from 02de55a4 to 02ee567f has its CatchHandler @ 02de55a4
                       catch() { ... } // from try @ 02de55a4 with catch @ 02de55a4
                       catch() { ... } // from try @ 02de5a18 with catch @ 02de55a4
                       catch() { ... } // from try @ 02de5b24 with catch @ 02de55a4
                       catch() { ... } // from try @ 02de5ba8 with catch @ 02de55a4
                       catch() { ... } // from try @ 02de5c9c with catch @ 02de55a4 */
    FUN_028c25b8(PTR_DAT_06088ff0);
    bRam000000000646f9e8 = 1;
  }
  lVar5 = *(long *)(param_1 + 0x28);
  if (lVar5 != 0) {
    iVar2 = *(int *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x18) = 0;
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    if (0 < iVar2) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar2,0);
    }
    *(undefined8 *)(param_1 + 0x38) = 0;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),0);
    *(undefined8 *)(param_1 + 0x40) = 0;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),0);
    puVar6 = (undefined8 *)(param_1 + 0x18);
    *puVar6 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar4) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

