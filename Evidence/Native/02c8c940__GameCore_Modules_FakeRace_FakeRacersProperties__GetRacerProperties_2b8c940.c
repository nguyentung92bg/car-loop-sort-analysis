/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetRacerProperties
_GameCore_Modules_FakeRace_FakeRacerInfo_o* _GameCore_Modules_FakeRace_FakeRacersProperties__GetRacerProperties (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, int32_t rank, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacersProperties$$GetRacerProperties
   _GameCore_Modules_FakeRace_FakeRacerInfo_o*
   _GameCore_Modules_FakeRace_FakeRacersProperties__GetRacerProperties
   (_GameCore_Modules_FakeRace_FakeRacersProperties_o* __this, int32_t rank, const MethodInfo*
   method); */

long _GameCore_Modules_FakeRace_FakeRacersProperties__GetRacerProperties_2b8c940
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
  if ((bRam000000000646ee31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080700);
    FUN_028c25b8(PTR_DAT_06080708);
    FUN_028c25b8(PTR_DAT_06080710);
    FUN_028c25b8(PTR_DAT_06080718);
    FUN_028c25b8(PTR_DAT_06080720);
    bRam000000000646ee31 = 1;
  }
  puVar3 = PTR_DAT_06080720;
  puVar2 = PTR_DAT_06080708;
  puVar1 = PTR_DAT_06080700;
  uStack_58 = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_06080718);
                    /* try { // try from 02c8c9f0 to 02d8c9ff has its CatchHandler @ 02c8ca00 */
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_58,*(undefined8 *)puVar2), lVar5 = lStack_48, (uVar4 & 1) != 0
          ) {
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* catch() { ... } // from try @ 02c8c90c with catch @ 02c8ca00
                       catch() { ... } // from try @ 02c8c9f0 with catch @ 02c8ca00 */
                    /* try { // try from 02c8ca04 to 02d8ca07 has its CatchHandler @ 02c8ca10 */
                    /* try { // try from 02c8ca08 to 02d8ca13 has its CatchHandler @ 02c8c2c4 */
      if (*(int *)(lStack_48 + 0x10) == param_2) {
                    /* catch() { ... } // from try @ 02c8ca04 with catch @ 02c8ca10 */
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_58,*(undefined8 *)puVar1);
        return lVar5;
      }
    }
                    /* try { // try from 02c8ca20 to 02d8cab7 has its CatchHandler @ 02c8ca20
                       catch() { ... } // from try @ 02c8ca20 with catch @ 02c8ca20
                       catch() { ... } // from try @ 02c8d0a8 with catch @ 02c8ca20
                       catch() { ... } // from try @ 02c8d1b0 with catch @ 02c8ca20
                       catch() { ... } // from try @ 02c8d2a4 with catch @ 02c8ca20
                       catch() { ... } // from try @ 02c8d38c with catch @ 02c8ca20 */
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_58,*(undefined8 *)puVar1);
    if (*(long *)(param_1 + 0x18) != 0) {
      lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                        (*(long *)(param_1 + 0x18),0,*(undefined8 *)puVar3);
      return lVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

