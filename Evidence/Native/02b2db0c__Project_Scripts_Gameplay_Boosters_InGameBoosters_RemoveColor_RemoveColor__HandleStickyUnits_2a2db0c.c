/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$HandleStickyUnits
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__HandleStickyUnits (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, System_Collections_Generic_HashSet_Vehicle__o* vehicles, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$HandleStickyUnits
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__HandleStickyUnits
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   System_Collections_Generic_HashSet_Vehicle__o* vehicles, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__HandleStickyUnits_2a2db0c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if ((bRam000000000646e26c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a170);
    FUN_028c25b8(PTR_DAT_0607a178);
    FUN_028c25b8(PTR_DAT_0607a180);
    FUN_028c25b8(PTR_DAT_060717d0);
    FUN_028c25b8(PTR_DAT_0607a188);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e26c = 1;
  }
  puVar4 = PTR_DAT_0607a178;
  puVar3 = PTR_DAT_0607a170;
  puVar2 = PTR_DAT_060717d0;
  puVar1 = PTR_DAT_0606d8f8;
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  if (param_2 != 0) {
    System_Collections_Generic_HashSet_object___GetEnumerator_4ad4568
              (&uStack_68,param_2,*(undefined8 *)PTR_DAT_0607a188);
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    lStack_40 = lStack_58;
    while( true ) {
      do {
        uVar6 = System_Collections_Generic_HashSet_Enumerator_object___MoveNext_4868b8c
                          (&uStack_50,*(undefined8 *)puVar4);
        lVar5 = lStack_40;
        if ((uVar6 & 1) == 0) {
          System_Collections_Generic_HashSet_Enumerator_object___Dispose_4868b88
                    (&uStack_50,*(undefined8 *)puVar3);
          return;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      } while ((uVar6 & 1) == 0);
      if (lVar5 == 0) break;
      uVar6 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(lVar5,0);
      if (((uVar6 & 1) == 0) &&
         (plVar7 = (long *)_Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                                     (lVar5,*(undefined8 *)puVar2), plVar7 != (long *)0x0)) {
        (**(code **)(*plVar7 + 0x1c8))(plVar7,*(undefined8 *)(*plVar7 + 0x1d0));
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

