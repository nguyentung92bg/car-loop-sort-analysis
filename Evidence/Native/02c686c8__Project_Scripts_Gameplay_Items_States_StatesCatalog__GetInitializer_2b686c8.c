/* IL2CPP: _Project.Scripts.Gameplay.Items.States.StatesCatalog$$GetInitializer
_Project_Scripts_Gameplay_States_StateInitializer_o* _Project_Scripts_Gameplay_Items_States_StatesCatalog__GetInitializer (_Project_Scripts_Gameplay_Items_States_StatesCatalog_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, int32_t itemType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.States.StatesCatalog$$GetInitializer
   _Project_Scripts_Gameplay_States_StateInitializer_o*
   _Project_Scripts_Gameplay_Items_States_StatesCatalog__GetInitializer
   (_Project_Scripts_Gameplay_Items_States_StatesCatalog_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* gameUnitState, int32_t itemType, const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_States_StatesCatalog__GetInitializer_2b686c8
               (long param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0607fdc8;
  if ((bRam000000000646ecce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fdd0);
    FUN_028c25b8(PTR_DAT_06071538);
    FUN_028c25b8(PTR_DAT_0607fdd8);
    FUN_028c25b8(PTR_DAT_0607fde0);
    FUN_028c25b8(PTR_DAT_0607fdc8);
    bRam000000000646ecce = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_0607fdd8;
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_3;
    puVar2 = PTR_DAT_0607fde0;
    lVar5 = *(long *)(param_1 + 0x20);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar4,*(undefined8 *)PTR_DAT_0607fdd0);
      if (lVar3 != 0) {
        return lVar3;
      }
      lVar3 = *(long *)(param_1 + 0x20);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x18) == 0) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,0,*(undefined8 *)PTR_DAT_06071538);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if (lVar3 != 0) {
          if (*(int *)(lVar3 + 0x18) != 0) {
            return *(long *)(lVar3 + 0x20);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

