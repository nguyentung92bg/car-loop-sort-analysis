/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfo<object>
Il2CppObject* _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_object_ (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* id, const MethodInfo_315703C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfo<object>
   Il2CppObject* _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_object_
   (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* id, const MethodInfo_315703C* method); */

long _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_object__315703c
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    if (*(long *)(param_3 + 0x38) == 0) {
      FUN_028afdac(param_3);
    }
  }
  uVar1 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_2b65670(param_1,param_2,0);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar1,0,0);
  lVar3 = 0;
  if ((uVar2 & 1) != 0) {
    lVar3 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_028afd50(lVar3);
    }
    lVar4 = thunk_FUN_0287a254(uVar1,lVar3);
    lVar5 = **(long **)(param_3 + 0x38);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50(lVar5);
    }
    if (lVar4 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar4,lVar5);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,lVar5);
      }
    }
  }
  return lVar3;
}

