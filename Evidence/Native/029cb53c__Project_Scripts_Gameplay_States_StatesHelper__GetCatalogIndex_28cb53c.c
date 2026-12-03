/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetCatalogIndex
int32_t _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x036b408c) */
/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$GetCatalogIndex
   int32_t _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, int32_t type, const MethodInfo*
   method); */

ulong _Project_Scripts_Gameplay_States_StatesHelper__GetCatalogIndex_28cb53c
                (long param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  
  puVar2 = PTR_DAT_06071490;
                    /* try { // try from 029cb55c to 02acb567 has its CatchHandler @ 029cb584 */
  if ((bRam000000000646d5b3 & 1) == 0) {
                    /* try { // try from 029cb568 to 02acb5a7 has its CatchHandler @ 029cb520 */
    FUN_028c25b8(PTR_DAT_06071498);
    FUN_028c25b8(PTR_DAT_060714a0);
                    /* catch() { ... } // from try @ 029cb55c with catch @ 029cb584 */
    FUN_028c25b8(PTR_DAT_060714a8);
    FUN_028c25b8(PTR_DAT_06071490);
    bRam000000000646d5b3 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_060714a0;
  if (lVar4 != 0) {
    *(undefined4 *)(lVar4 + 0x10) = param_2;
    puVar3 = PTR_DAT_060714a8;
    lVar7 = *(long *)(param_1 + 0x18);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Predicate_object____ctor_3873ed0(lVar5,lVar4,*(undefined8 *)puVar3,0);
    if (lVar7 != 0) {
      iVar1 = *(int *)(lVar7 + 0x18);
      if ((iVar1 < 0) || (*(int *)(lVar7 + 0x18) - iVar1 < 0)) {
        System_ThrowHelper__ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count_4ed46b8(0);
      }
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0);
      }
      if (0 < iVar1) {
        uVar8 = 0;
        do {
          lVar4 = *(long *)(lVar7 + 0x10);
          if (lVar4 == 0) {
LAB_036b412c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar4 + 0x18) <= (uint)uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar5 == 0) goto LAB_036b412c;
          uVar6 = (**(code **)(lVar5 + 0x18))
                            (*(undefined8 *)(lVar5 + 0x40),*(undefined8 *)(lVar4 + uVar8 * 8 + 0x20)
                             ,*(undefined8 *)(lVar5 + 0x28));
          if ((uVar6 & 1) != 0) goto LAB_036b4118;
          uVar8 = uVar8 + 1;
        } while ((long)iVar1 != uVar8);
      }
      uVar8 = 0xffffffff;
LAB_036b4118:
      return uVar8 & 0xffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

