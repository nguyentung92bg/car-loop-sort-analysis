/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$InitializeStates
void _GameCore_Scripts_Controllers_LegoController_Tunnel__InitializeStates (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_array* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$InitializeStates
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__InitializeStates
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_array* state, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__InitializeStates_2972d4c
               (long *param_1,undefined8 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  
  if ((bRam000000000646dc66 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c70);
    FUN_028c25b8(PTR_DAT_06071c78);
    FUN_028c25b8(PTR_DAT_06071c80);
    FUN_028c25b8(PTR_DAT_06075ee0);
    FUN_028c25b8(PTR_DAT_06071c90);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_06075ee8);
    bRam000000000646dc66 = 1;
  }
  uStack_58 = 0;
  uStack_50 = 0;
  plStack_48 = (long *)0x0;
  lVar6 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  puVar5 = PTR_DAT_06075ee8;
  puVar4 = PTR_DAT_06071c78;
  puVar3 = PTR_DAT_06071c70;
  puVar2 = PTR_DAT_06071420;
  if (lVar6 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,lVar6,*(undefined8 *)PTR_DAT_06071c90);
    while (uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_58,*(undefined8 *)puVar4), (uVar7 & 1) != 0) {
      if (plStack_48 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plStack_48 + 0x1e8))(plStack_48,*(undefined8 *)(*plStack_48 + 0x1f0));
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_58,*(undefined8 *)puVar3);
    lVar6 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar2);
      if (lVar6 != 0) {
        _Project_Scripts_Gameplay_States_StatesHelper__InitializeStates_object__321a6ac
                  (lVar6,param_1,param_2,*(undefined8 *)puVar5);
        (**(code **)(*param_1 + 0x3a8))(param_1,*(undefined8 *)(*param_1 + 0x3b0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

