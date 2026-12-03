/* IL2CPP: _Project.Scripts.Gameplay.States.StateInitializer$$Initialized
bool _Project_Scripts_Gameplay_States_StateInitializer__Initialized (_Project_Scripts_Gameplay_States_StateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StateInitializer$$Initialized
   bool _Project_Scripts_Gameplay_States_StateInitializer__Initialized
   (_Project_Scripts_Gameplay_States_StateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_StateInitializer__Initialized_28cb9fc
               (undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_06071508;
  if ((bRam000000000646d5b0 & 1) == 0) {
                    /* catch() { ... } // from try @ 029cb994 with catch @ 029cba2c */
    FUN_028c25b8(PTR_DAT_060714f0);
    FUN_028c25b8(PTR_DAT_060714f8);
    FUN_028c25b8(PTR_DAT_06071510);
    FUN_028c25b8(PTR_DAT_06071508);
    bRam000000000646d5b0 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_3);
    puVar2 = PTR_DAT_06071510;
    puVar1 = PTR_DAT_060714f8;
    if (param_2 != 0) {
      lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Predicate_object____ctor_3873ed0(uVar6,lVar4,*(undefined8 *)puVar2,0);
      if (lVar5 != 0) {
        iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                          (lVar5,0,*(undefined4 *)(lVar5 + 0x18),uVar6,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060714f0 + 0x20) + 0xc0) + 0x100) + 0x20)
                                      + 0xc0) + 0x118));
        return iVar3 != -1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

