/* IL2CPP: _Project.Scripts.Gameplay.States.StateInitializer$$Initialize
void _Project_Scripts_Gameplay_States_StateInitializer__Initialize (_Project_Scripts_Gameplay_States_StateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StateInitializer$$Initialize
   void _Project_Scripts_Gameplay_States_StateInitializer__Initialize
   (_Project_Scripts_Gameplay_States_StateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StateInitializer__Initialize_28cb860
               (undefined8 param_1,long param_2,undefined8 param_3)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  
  puVar5 = PTR_DAT_060714e0;
  if ((bRam000000000646d5af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060714e8);
    FUN_028c25b8(PTR_DAT_060714f0);
                    /* try { // try from 029cb8a0 to 02acb8ab has its CatchHandler @ 029cb950 */
    FUN_028c25b8(PTR_DAT_060714f8);
    FUN_028c25b8(PTR_DAT_06071500);
    FUN_028c25b8(PTR_DAT_060714e0);
    bRam000000000646d5af = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar7,0);
  if (lVar7 != 0) {
                    /* try { // try from 029cb8e4 to 02acb8ef has its CatchHandler @ 029cb93c */
    puVar12 = (undefined8 *)(lVar7 + 0x10);
    *puVar12 = param_3;
    thunk_FUN_028d9024(puVar12,param_3);
    puVar6 = PTR_DAT_06071500;
    puVar5 = PTR_DAT_060714f8;
    if (param_2 != 0) {
                    /* try { // try from 029cb904 to 02acb90f has its CatchHandler @ 029cb934 */
                    /* try { // try from 029cb910 to 02acb95f has its CatchHandler @ 029cb818 */
      lVar8 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* catch() { ... } // from try @ 029cb904 with catch @ 029cb934 */
      System_Predicate_object____ctor_3873ed0(uVar9,lVar7,*(undefined8 *)puVar6,0);
                    /* catch() { ... } // from try @ 029cb8e4 with catch @ 029cb93c */
      if (lVar8 != 0) {
                    /* catch() { ... } // from try @ 029cb8a0 with catch @ 029cb950 */
        uVar10 = System_Collections_Generic_List_object___Exists_35b3e1c
                           (lVar8,uVar9,*(undefined8 *)PTR_DAT_060714f0);
        if ((uVar10 & 1) != 0) {
                    /* catch() { ... } // from try @ 029cb9a0 with catch @ 029cb960 */
          return;
        }
        lVar7 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
        if (lVar7 != 0) {
          uVar9 = *puVar12;
          lVar8 = *(long *)(lVar7 + 0x10);
          lVar11 = *(long *)PTR_DAT_060714e8;
                    /* try { // try from 029cb994 to 02acb99f has its CatchHandler @ 029cba2c */
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar8 != 0) {
                    /* try { // try from 029cb9a0 to 02acba47 has its CatchHandler @ 029cb960 */
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              puVar12 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
              *puVar12 = uVar9;
            }
            else {
              uVar2 = *(uint *)(lVar7 + 0x18);
              System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                        (lVar7,uVar2 + 1,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0)
                                                        + 0x70) + 0x20) + 0xc0) + 0x78));
              lVar8 = *(long *)(lVar7 + 0x10);
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar8 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              puVar12 = (undefined8 *)(lVar8 + (long)(int)uVar2 * 8 + 0x20);
              *puVar12 = uVar9;
            }
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)puVar12 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar4) {
                  *puVar1 = *puVar1 | 1L << ((ulong)puVar12 >> 0xc & 0x3f);
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

