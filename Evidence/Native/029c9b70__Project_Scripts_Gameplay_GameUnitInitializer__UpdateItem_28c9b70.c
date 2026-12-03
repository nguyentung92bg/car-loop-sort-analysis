/* IL2CPP: _Project.Scripts.Gameplay.GameUnitInitializer$$UpdateItem
void _Project_Scripts_Gameplay_GameUnitInitializer__UpdateItem (_Project_Scripts_Gameplay_GameUnitInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.GameUnitInitializer$$UpdateItem
   void _Project_Scripts_Gameplay_GameUnitInitializer__UpdateItem
   (_Project_Scripts_Gameplay_GameUnitInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_GameUnitInitializer__UpdateItem_28c9b70
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_06071360;
  if ((bRam000000000646d594 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071360);
    bRam000000000646d594 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (param_2 != (long *)0x0) {
    uVar3 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
    if (lVar2 != 0) {
      uVar3 = _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_2b65670(lVar2,uVar3,0);
                    /* WARNING: Could not recover jumptable at 0x029c9bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x278))(param_2,uVar3,*(undefined8 *)(*param_2 + 0x280));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

