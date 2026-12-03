/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$SerializedGameplayData
System_String_o* _GameCore_Scripts_Gameplay_Data_GameplayHistory__SerializedGameplayData (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0503c518) */
/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$SerializedGameplayData
   System_String_o* _GameCore_Scripts_Gameplay_Data_GameplayHistory__SerializedGameplayData (const
   MethodInfo* method); */

void _GameCore_Scripts_Gameplay_Data_GameplayHistory__SerializedGameplayData_292c214(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar1 = PTR_DAT_06071148;
  if ((bRam000000000646d972 & 1) == 0) {
                    /* try { // try from 02a2c238 to 02b2c247 has its CatchHandler @ 02a2c310 */
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646d972 = 1;
  }
  puVar2 = PTR_DAT_06070ee8;
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  uVar13 = (*(undefined8 **)(lVar5 + 0xb8))[2];
  uVar14 = **(undefined8 **)(lVar5 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000647962e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8,uVar14,0);
    bRam000000000647962e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000647962f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000647962f = 1;
  }
  plVar6 = (long *)Newtonsoft_Json_JsonSerializer__CreateDefault_4f3c310(uVar14);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar2 = PTR_DAT_0606e908;
  puVar1 = PTR_DAT_0606e2e8;
  if ((bRam0000000006479632 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e2e8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060aed60);
    FUN_028c25b8(PTR_DAT_0606e908);
    FUN_028c25b8(PTR_DAT_060a8950);
    bRam0000000006479632 = 1;
  }
  puVar4 = PTR_DAT_060aed60;
  puVar3 = PTR_DAT_060a8950;
  uVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Text_StringBuilder___ctor_4d43198(uVar14,0x100,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606da20;
  uVar7 = System_Globalization_CultureInfo__get_InvariantCulture_4e67698(0);
  plVar8 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_IO_StringWriter___ctor_4e3a974(plVar8,uVar14,uVar7,0);
  plVar9 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Newtonsoft_Json_JsonTextWriter___ctor_4f3c6dc(plVar9,plVar8);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar10 = (**(code **)(*plVar6 + 0x2f8))(plVar6,*(undefined8 *)(*plVar6 + 0x300));
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar10,uVar10 & 0xffffffff);
  }
  Newtonsoft_Json_JsonWriter__set_Formatting_4f3c850(plVar9);
  (**(code **)(*plVar6 + 0x378))(plVar6,plVar9,uVar13,0,*(undefined8 *)(*plVar6 + 0x380));
  lVar5 = *plVar9;
  uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar10 != 0) {
    piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
        puVar11 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0503c4dc;
      }
      uVar10 = uVar10 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar10 != 0);
  }
  puVar11 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0);
LAB_0503c4dc:
  (*(code *)*puVar11)(plVar9,puVar11[1]);
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Could not recover jumptable at 0x0503c510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
  return;
}

