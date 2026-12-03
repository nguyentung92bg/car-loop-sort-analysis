/* IL2CPP: _GameCore.Scripts.AnimationParameters.AnimationPath$$CreatePath
UnityEngine_Vector3_array* _GameCore_Scripts_AnimationParameters_AnimationPath__CreatePath (_GameCore_Scripts_AnimationParameters_AnimationPath_o* __this, UnityEngine_Vector3_o startPosition, UnityEngine_Vector3_o targetPosition, UnityEngine_Camera_o* cam, bool flipX, bool flipY, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.AnimationParameters.AnimationPath$$CreatePath
   UnityEngine_Vector3_array* _GameCore_Scripts_AnimationParameters_AnimationPath__CreatePath
   (_GameCore_Scripts_AnimationParameters_AnimationPath_o* __this, UnityEngine_Vector3_o
   startPosition, UnityEngine_Vector3_o targetPosition, UnityEngine_Camera_o* cam, bool flipX, bool
   flipY, const MethodInfo* method); */

void _GameCore_Scripts_AnimationParameters_AnimationPath__CreatePath_298aff8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
               byte param_9,byte param_10)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06076550;
  if ((bRam000000000646dccd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076558);
    FUN_028c25b8(PTR_DAT_06076550);
    bRam000000000646dccd = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  puVar1 = PTR_DAT_06076558;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar2 + 0x10) = param_7;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_7);
  *(byte *)(lVar2 + 0x18) = param_9 & 1;
  *(byte *)(lVar2 + 0x19) = param_10 & 1;
  *(undefined4 *)(lVar2 + 0x1c) = param_1;
  *(undefined4 *)(lVar2 + 0x20) = param_2;
  *(undefined4 *)(lVar2 + 0x24) = param_3;
  *(undefined4 *)(lVar2 + 0x28) = param_4;
  *(undefined4 *)(lVar2 + 0x2c) = param_5;
  *(undefined4 *)(lVar2 + 0x30) = param_6;
  *(undefined8 *)(lVar2 + 0x38) = param_8;
  thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x38),param_8);
  lVar2 = _GameCore_Scripts_AnimationParameters_AnimationPath___c__DisplayClass1_0___CreatePath_g__GetPathPoints_0_298b104
                    (lVar2);
  lVar4 = *(long *)puVar1;
  if (*(long *)(lVar4 + 0x38) == 0) {
    FUN_028afdac(lVar4);
  }
  if (lVar2 != 0) {
    System_Linq_Buffer_Vector3____ctor_44f14f4
              (&stack0xffffffffffffffc0,lVar2,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x10));
    System_Linq_Buffer_Vector3___ToArray_44f1ae0
              (&stack0xffffffffffffffd0,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x18));
    return;
  }
  uVar3 = thunk_FUN_0284d920(PTR_DAT_06073d30);
  uVar3 = System_Linq_Error__ArgumentNull_514ccb4(uVar3,0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,lVar4);
}

