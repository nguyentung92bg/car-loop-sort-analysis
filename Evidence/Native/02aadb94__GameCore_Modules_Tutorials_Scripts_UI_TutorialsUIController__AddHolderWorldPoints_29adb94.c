/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddHolderWorldPoints
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderWorldPoints (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options, System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddHolderWorldPoints
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderWorldPoints
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o options,
   System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderWorldPoints_29adb94
               (undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de40 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de40 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if (((uVar2 & 1) == 0) &&
     (uVar2 = _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddHolderCellCornerPoints_29ae1ec
                        (uVar2,param_2,param_4), (uVar2 & 1) == 0)) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = UnityEngine_Component__get_transform_58657bc(param_2,0);
    uStack_4c = *(undefined8 *)((long)param_3 + 0x34);
    uStack_68 = param_3[3];
    uStack_70 = param_3[2];
    uStack_60 = param_3[4];
    uStack_78 = param_3[1];
    uStack_80 = *param_3;
    uStack_50 = (undefined4)((ulong)*(undefined8 *)((long)param_3 + 0x2c) >> 0x20);
    uStack_58 = (undefined4)param_3[5];
    uStack_54 = (undefined4)((ulong)param_3[5] >> 0x20);
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddTargetWorldPoints_29adc6c
              (param_1,uVar3,&uStack_80,param_4);
  }
  return;
}

