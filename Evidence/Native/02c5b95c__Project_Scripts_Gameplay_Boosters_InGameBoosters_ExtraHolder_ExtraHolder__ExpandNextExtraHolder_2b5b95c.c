/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolder$$ExpandNextExtraHolder
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder__ExpandNextExtraHolder (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.ExtraHolder.ExtraHolder$$ExpandNextExtraHolder
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder__ExpandNextExtraHolder
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_ExtraHolder_ExtraHolder__ExpandNextExtraHolder_2b5b95c
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long alStack_48 [5];
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646ec5b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ec5b = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
       (lVar4 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar4 != 0)) &&
      (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) &&
     (lVar4 = *(long *)(lVar4 + 0x30), lVar4 != 0)) {
    lVar4 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetExtraHolderForBooster_2974368
                      (lVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
    puVar2 = PTR_DAT_06075d40;
    if ((uVar3 & 1) == 0) {
      return;
    }
    if (lVar4 != 0) {
      if ((bRam000000000646dbeb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075d40,4,0);
        bRam000000000646dbeb = 1;
      }
      alStack_48[0] = 0;
      uStack_50 = 0;
      alStack_48[2] = 0;
      alStack_48[1] = 0;
      uStack_58 = 0;
      uStack_60 = 0;
      thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
      alStack_48[0] = lVar4;
      thunk_FUN_028d9024(alStack_48,lVar4);
      uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
      if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
        FUN_028afdac();
      }
      _GameCore_Scripts_Controllers_LegoController_ExtraHolder__TryToExpandCapacity_d__39__MoveNext_296fa28
                (&uStack_60);
      FUN_029d9c44((ulong)&uStack_60 | 8,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

