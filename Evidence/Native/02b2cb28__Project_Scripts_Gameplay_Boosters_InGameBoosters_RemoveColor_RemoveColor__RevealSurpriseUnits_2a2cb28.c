/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$RevealSurpriseUnits
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__RevealSurpriseUnits (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, System_Collections_Generic_HashSet_Vehicle__o* vehicles, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$RevealSurpriseUnits
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__RevealSurpriseUnits
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   System_Collections_Generic_HashSet_Vehicle__o* vehicles, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__RevealSurpriseUnits_2a2cb28
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646e268 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a198);
    FUN_028c25b8(PTR_DAT_0607a170);
    FUN_028c25b8(PTR_DAT_0607a178);
    FUN_028c25b8(PTR_DAT_0607a1a0);
    FUN_028c25b8(PTR_DAT_0607a1a8);
    FUN_028c25b8(PTR_DAT_0607a180);
    FUN_028c25b8(PTR_DAT_0607a1b0);
    FUN_028c25b8(PTR_DAT_0607a1b8);
    FUN_028c25b8(PTR_DAT_0607a188);
    FUN_028c25b8(PTR_DAT_0607a1c0);
    FUN_028c25b8(PTR_DAT_0607a1c8);
    FUN_028c25b8(PTR_DAT_0607a1d0);
    FUN_028c25b8(PTR_DAT_0607a1d8);
    bRam000000000646e268 = 1;
  }
  puVar6 = PTR_DAT_0607a1d8;
  puVar5 = PTR_DAT_0607a1c8;
  puVar4 = PTR_DAT_0607a1b8;
  puVar3 = PTR_DAT_0607a1b0;
  puVar2 = PTR_DAT_0607a178;
  puVar1 = PTR_DAT_0607a170;
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (param_2 != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_a0,param_2,*(undefined8 *)PTR_DAT_0607a188);
    lVar9 = 0;
    uStack_68 = uStack_98;
    uStack_70 = uStack_a0;
    lStack_60 = lStack_90;
    while( true ) {
      uVar7 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                        (&uStack_70,*(undefined8 *)puVar2);
      lVar8 = lStack_60;
      if ((uVar7 & 1) == 0) {
        System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                  (&uStack_70,*(undefined8 *)puVar1);
        if ((lVar9 != 0) && (0 < *(int *)(lVar9 + 0x20))) {
          System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
                    (&uStack_88,lVar9,*(undefined8 *)PTR_DAT_0607a1c0);
          puVar1 = PTR_DAT_0607a1a0;
          while (uVar7 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                                   (&uStack_88,*(undefined8 *)puVar1), (uVar7 & 1) != 0) {
            _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__MatchVehicles_2a2ce64
                      (uVar7,uStack_78);
          }
          System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                    (&uStack_88,*(undefined8 *)PTR_DAT_0607a198);
        }
        return;
      }
      if (lStack_60 == 0) break;
      uVar7 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(lStack_60,0);
      if (((uVar7 & 1) == 0) &&
         (lVar8 = _Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                            (lVar8,*(undefined8 *)puVar3), lVar8 != 0)) {
        if (lVar9 == 0) {
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
          System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar9,*(undefined8 *)puVar5);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        System_Collections_Generic_HashSet_object___Add_4ad4be4
                  (lVar9,*(undefined8 *)(lVar8 + 0x40),*(undefined8 *)puVar4);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

