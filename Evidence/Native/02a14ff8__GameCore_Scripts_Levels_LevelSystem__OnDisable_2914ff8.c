/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$OnDisable
void _GameCore_Scripts_Levels_LevelSystem__OnDisable (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$OnDisable
   void _GameCore_Scripts_Levels_LevelSystem__OnDisable (_GameCore_Scripts_Levels_LevelSystem_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__OnDisable_2914ff8(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar4 = PTR_DAT_060717b8;
  if ((bRam000000000646d8a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060730e0);
    FUN_028c25b8(PTR_DAT_060730e8);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d8a8 = 1;
  }
  puVar6 = PTR_DAT_060730e8;
  puVar5 = PTR_DAT_060730e0;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_Int32Enum____ctor_3688300(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 02a150a8 to 02b150c7 has its CatchHandler @ 02a150a8
                       catch(type#1 @ 00000000) { ... } // from try @ 02a150a8 with catch @ 02a150a8
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15108 with catch @ 02a150a8
                        */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* try { // try from 02a15108 to 02b15113 has its CatchHandler @ 02a150a8 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 02a150c8 to 02b150cf has its CatchHandler @ 02a150f8 */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15100 with catch @ 02a15110
                        */
                    /* try { // try from 02a15114 to 02b15167 has its CatchHandler @ 02a15114
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15114 with catch @ 02a15114
                       catch(type#1 @ 00000000) { ... } // from try @ 02a151b8 with catch @ 02a15114
                        */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a150d8 with catch @ 02a150f4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a150c8 with catch @ 02a150f8
                        */
                    /* try { // try from 02a15100 to 02b15107 has its CatchHandler @ 02a15110 */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

