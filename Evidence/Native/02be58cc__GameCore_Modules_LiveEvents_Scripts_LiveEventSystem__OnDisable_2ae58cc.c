/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$OnDisable
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnDisable (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a65ccc) */
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$OnDisable
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnDisable
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__OnDisable_2ae58cc(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  
  puVar4 = PTR_DAT_060727c8;
  if ((bRam000000000646e85d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_0607d2e0);
                    /* try { // try from 02be5910 to 02ce5917 has its CatchHandler @ 02be5954 */
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_0607d2e8);
                    /* try { // try from 02be5928 to 02ce5933 has its CatchHandler @ 02be5950 */
    FUN_028c25b8(PTR_DAT_0607d2f0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072e88);
                    /* try { // try from 02be5948 to 02ce594b has its CatchHandler @ 02be5978 */
    bRam000000000646e85d = 1;
  }
                    /* try { // try from 02be594c to 02ce594f has its CatchHandler @ 02be5970 */
                    /* catch() { ... } // from try @ 02be5928 with catch @ 02be5950
                       try { // try from 02be5950 to 02ce598f has its CatchHandler @ 02be5500 */
                    /* catch() { ... } // from try @ 02be5910 with catch @ 02be5954 */
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02be56f4 with catch @ 02be5958 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02be56fc with catch @ 02be595c */
                    /* catch() { ... } // from try @ 02be56cc with catch @ 02be5960 */
                    /* catch() { ... } // from try @ 02be5678 with catch @ 02be5964 */
  if (cRam000000000646d987 == '\0') {
                    /* catch() { ... } // from try @ 02be5618 with catch @ 02be5968 */
                    /* catch() { ... } // from try @ 02be57e0 with catch @ 02be596c */
                    /* catch() { ... } // from try @ 02be56c0 with catch @ 02be5970
                       catch() { ... } // from try @ 02be594c with catch @ 02be5970 */
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02be571c with catch @ 02be5974 */
                    /* catch() { ... } // from try @ 02be55a4 with catch @ 02be5978
                       catch() { ... } // from try @ 02be5948 with catch @ 02be5978 */
    cRam000000000646d987 = '\x01';
  }
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
                    /* try { // try from 02be5990 to 02ce59a7 has its CatchHandler @ 02be5a84 */
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
                    /* try { // try from 02be59a8 to 02ce5a73 has its CatchHandler @ 02be5500 */
  if ((lVar6 == 0) ||
     (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06073320),
     puVar5 = PTR_DAT_0607d2e8, puVar4 = PTR_DAT_0607d2e0, lVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar9 = (long *)(lVar6 + 0x20);
  lVar6 = *plVar9;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d2e0);
  System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)puVar5,0);
  lVar6 = System_Delegate__Remove_4ef969c(lVar6,uVar7,0);
  if (lVar6 == 0) {
    lVar8 = 0;
    *plVar9 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
LAB_02be5a28:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar6,uVar7);
    }
    *plVar9 = lVar8;
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) goto LAB_02be5a28;
  }
  puVar4 = PTR_DAT_06072e88;
  thunk_FUN_028d9024(plVar9,lVar8);
  puVar5 = PTR_DAT_0607d2f0;
  lVar6 = **(long **)(*(long *)puVar4 + 0xb8);
  if (lVar6 == 0) {
    return;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
                    /* try { // try from 02be5a74 to 02ce5a83 has its CatchHandler @ 02be5a84 */
                    /* catch() { ... } // from try @ 02be5990 with catch @ 02be5a84
                       catch() { ... } // from try @ 02be5a74 with catch @ 02be5a84 */
  System_Action_float____ctor_368a270(uVar7,param_1,*(undefined8 *)puVar5,0);
                    /* try { // try from 02be5a88 to 02ce5a8b has its CatchHandler @ 02be5a94 */
                    /* try { // try from 02be5a8c to 02ce5a97 has its CatchHandler @ 02be5500 */
                    /* catch() { ... } // from try @ 02be5a88 with catch @ 02be5a94 */
  if ((bRam000000000646db8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8,uVar7,1,0);
    bRam000000000646db8a = 1;
  }
  plVar9 = (long *)(lVar6 + 0x28);
  lVar6 = System_Delegate__Remove_4ef969c(*plVar9,uVar7,0);
  puVar4 = PTR_DAT_060739e8;
  if (lVar6 == 0) {
    *plVar9 = 0;
code_r0x028c2564:
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
  uVar7 = *(undefined8 *)PTR_DAT_060739e8;
  lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
  if (lVar8 != 0) {
    *plVar9 = lVar8;
    uVar7 = *(undefined8 *)puVar4;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 != 0) goto code_r0x028c2564;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(lVar6,uVar7);
}

