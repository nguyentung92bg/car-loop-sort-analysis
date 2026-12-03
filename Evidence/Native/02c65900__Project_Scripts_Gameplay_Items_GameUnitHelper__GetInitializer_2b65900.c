/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInitializer
_Project_Scripts_Gameplay_GameUnitInitializer_o* _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInitializer (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInitializer
   _Project_Scripts_Gameplay_GameUnitInitializer_o*
   _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInitializer
   (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* id, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_GameUnitHelper__GetInitializer_2b65900
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0607fd00;
  if ((bRam000000000646ecaf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fcc8);
    FUN_028c25b8(PTR_DAT_0607fcd8);
    FUN_028c25b8(PTR_DAT_0607fd08);
    FUN_028c25b8(PTR_DAT_0607fd00);
    bRam000000000646ecaf = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_0607fd08;
  puVar1 = PTR_DAT_0607fcd8;
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    lVar5 = *(long *)(param_1 + 0x18);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if ((lVar5 != 0) &&
       (lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar5,uVar4,*(undefined8 *)PTR_DAT_0607fcc8), lVar3 != 0)) {
      return *(undefined8 *)(lVar3 + 0x28);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

