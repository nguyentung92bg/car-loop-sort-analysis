/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$.ctor
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, int32_t stateType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$.ctor
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, int32_t stateType, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor_28d06c4
               (long param_1,undefined4 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_06071790;
  puVar4 = PTR_DAT_06071788;
  if ((bRam000000000646d5e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071790);
    FUN_028c25b8(PTR_DAT_06071788);
    bRam000000000646d5e8 = 1;
  }
                    /* try { // try from 029d0714 to 02ad072f has its CatchHandler @ 029d0734 */
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (uVar6,*(undefined8 *)puVar5);
  *(undefined8 *)(param_1 + 0x40) = uVar6;
                    /* try { // try from 029d0730 to 02ad074f has its CatchHandler @ 029d0648 */
                    /* catch() { ... } // from try @ 029d0714 with catch @ 029d0734 */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar6);
  puVar4 = PTR_DAT_06071410;
                    /* catch() { ... } // from try @ 029d06a0 with catch @ 029d0738 */
                    /* catch() { ... } // from try @ 029d0670 with catch @ 029d073c */
  if ((bRam000000000646d5a4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071410);
    bRam000000000646d5a4 = 1;
  }
  _Project_Scripts_Gameplay_States_BaseState___ctor_28caa88(param_1,param_2);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _Project_Scripts_Gameplay_Items_StateID___ctor_2b68454(uVar6,param_2,0);
  puVar7 = (undefined8 *)(param_1 + 0x18);
  *puVar7 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

