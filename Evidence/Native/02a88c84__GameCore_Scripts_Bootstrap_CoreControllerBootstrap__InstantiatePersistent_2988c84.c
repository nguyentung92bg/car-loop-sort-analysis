/* IL2CPP: _GameCore.Scripts.Bootstrap.CoreControllerBootstrap$$InstantiatePersistent
void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap__InstantiatePersistent (System_String_o* prefabName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Bootstrap.CoreControllerBootstrap$$InstantiatePersistent
   void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap__InstantiatePersistent (System_String_o*
   prefabName, const MethodInfo* method); */

void _GameCore_Scripts_Bootstrap_CoreControllerBootstrap__InstantiatePersistent_2988c84
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  
  puVar3 = PTR_DAT_06076408;
  puVar2 = PTR_DAT_06076400;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dcad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e60);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076408);
    FUN_028c25b8(PTR_DAT_06076410);
    FUN_028c25b8(PTR_DAT_06076418);
    FUN_028c25b8(PTR_DAT_06076400);
    bRam000000000646dcad = 1;
  }
  uVar4 = System_String__Concat_4d2ec84(*(undefined8 *)puVar2,param_1,0);
  uVar5 = UnityEngine_Resources__Load_object__31ec280(uVar4,*(undefined8 *)puVar3);
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c(lVar8);
  }
  uVar6 = UnityEngine_Object__op_Equality_58695f4(uVar5,0,0);
  if ((uVar6 & 1) == 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar8 = UnityEngine_Object__Instantiate_object__31af4e4(uVar5,*(undefined8 *)PTR_DAT_06070e60);
    if (lVar8 != 0) {
      UnityEngine_Object__set_name_586c554(lVar8,param_1,0);
      if (pcRam0000000006480868 == (code *)0x0) {
        pcRam0000000006480868 = (code *)FUN_028c257c(&UNK_012a12d4);
      }
                    /* WARNING: Could not recover jumptable at 0x0596d2e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006480868)(lVar8);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_06076410,uVar4,0);
  uVar4 = _GameCore_Scripts_Utilities_Debugger_Log__Tagged_2d1880c
                    (*(undefined8 *)PTR_DAT_06076418,uVar4,0,0);
  puVar1 = PTR_DAT_0606d9b0;
  if ((bRam000000000646fb8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    bRam000000000646fb8d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d9b0;
  if ((bRam000000000647f2a5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
    FUN_028c25b8(PTR_DAT_06070f30);
    bRam000000000647f2a5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d647 == '\0') {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    cRam000000000646d647 = '\x01';
  }
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar1;
  }
  plVar10 = *(long **)(*(long *)(lVar8 + 0xb8) + 8);
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar10;
  uVar6 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar6 != 0) {
    piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06070f30) {
        puVar7 = (undefined8 *)(lVar8 + (long)(*piVar9 + 6) * 0x10 + 0x138);
        goto LAB_059358a0;
      }
      uVar6 = uVar6 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar6 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06070f30,6);
LAB_059358a0:
                    /* WARNING: Could not recover jumptable at 0x059358c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(plVar10,0,uVar4,0,puVar7[1]);
  return;
}

