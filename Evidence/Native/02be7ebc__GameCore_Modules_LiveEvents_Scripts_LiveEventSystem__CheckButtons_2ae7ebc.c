/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$CheckButtons
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__CheckButtons (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$CheckButtons
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__CheckButtons
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__CheckButtons_2ae7ebc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long *plStack_40;
  
  if ((bRam000000000646e867 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d498);
    FUN_028c25b8(PTR_DAT_0607d4a0);
    FUN_028c25b8(PTR_DAT_0607d4a8);
    FUN_028c25b8(PTR_DAT_0607d4b0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607d4b8);
    bRam000000000646e867 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  plStack_40 = (long *)0x0;
  if ((*(long *)(param_1 + 0x40) != 0) &&
     (lVar4 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Values_46f7854
                        (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d498),
     puVar3 = PTR_DAT_0607d4a8, puVar2 = PTR_DAT_0607d4a0, puVar1 = PTR_DAT_0606d8f8, lVar4 != 0)) {
    System_Collections_Generic_Dictionary_ValueCollection_Int32Enum__object___GetEnumerator_3c58ce4
              (&uStack_68,lVar4,*(undefined8 *)PTR_DAT_0607d4b8);
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    plStack_40 = plStack_58;
    while( true ) {
      uVar5 = System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___MoveNext_48a71ec
                        (&uStack_50,*(undefined8 *)puVar3);
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_Dictionary_ValueCollection_Enumerator_Int32Enum__object___Dispose_48a71e8
                  (&uStack_50,*(undefined8 *)puVar2);
        return;
      }
      if (plStack_40 == (long *)0x0) break;
      plVar6 = (long *)(**(code **)(*plStack_40 + 0x3d8))
                                 (plStack_40,*(undefined8 *)(*plStack_40 + 0x3e0));
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(plVar6,0);
      if ((uVar5 & 1) != 0) {
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar5 = (**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
        if ((uVar5 & 1) != 0) {
          (**(code **)(*plVar6 + 0x1e8))(plVar6,*(undefined8 *)(*plVar6 + 0x1f0));
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

