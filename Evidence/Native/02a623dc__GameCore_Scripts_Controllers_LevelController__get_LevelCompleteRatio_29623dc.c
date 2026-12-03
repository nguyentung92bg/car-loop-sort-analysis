/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$get_LevelCompleteRatio
float _GameCore_Scripts_Controllers_LevelController__get_LevelCompleteRatio (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$get_LevelCompleteRatio
   float _GameCore_Scripts_Controllers_LevelController__get_LevelCompleteRatio
   (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_Controllers_LevelController__get_LevelCompleteRatio_29623dc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646db6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060758c0);
                    /* try { // try from 02a62408 to 02b625ef has its CatchHandler @ 02a62408
                       catch() { ... } // from try @ 02a62408 with catch @ 02a62408
                       catch() { ... } // from try @ 02a6263c with catch @ 02a62408
                       catch() { ... } // from try @ 02a62684 with catch @ 02a62408
                       catch() { ... } // from try @ 02a626ac with catch @ 02a62408
                       catch() { ... } // from try @ 02a626dc with catch @ 02a62408 */
    FUN_028c25b8(PTR_DAT_060758c8);
    FUN_028c25b8(PTR_DAT_060758d0);
    FUN_028c25b8(PTR_DAT_060758d8);
    FUN_028c25b8(PTR_DAT_060758e0);
    FUN_028c25b8(PTR_DAT_060758e8);
    FUN_028c25b8(PTR_DAT_060758f0);
    bRam000000000646db6c = 1;
  }
  puVar3 = PTR_DAT_060758d8;
  puVar2 = PTR_DAT_060758d0;
  puVar1 = PTR_DAT_060758c8;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  lStack_48 = 0;
  uStack_50 = 0;
  if (*(long *)(param_1 + 0x40) != 0) {
    System_Collections_Generic_Dictionary_object__object___GetEnumerator_474e3ac
              (&uStack_60,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_060758c0);
    iVar6 = 0;
    while (uVar5 = System_Collections_Generic_Dictionary_Enumerator_object__object___MoveNext_48af390
                             (&uStack_60,*(undefined8 *)puVar3), (uVar5 & 1) != 0) {
      if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(int *)(lStack_48 + 0x20) == 0) {
        iVar6 = iVar6 + 1;
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_object__object___Dispose_48af4b0
              (&uStack_60,*(undefined8 *)puVar2);
    if (*(long *)(param_1 + 0x40) != 0) {
      iVar4 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                        (*(long *)(param_1 + 0x40),*(undefined8 *)puVar1);
      return (float)iVar6 / (float)iVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

