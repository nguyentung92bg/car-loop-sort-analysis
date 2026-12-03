/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.EventTrackingBaseModel$$get_ToJson
System_String_o* _GameCore_Scripts_EventTracking_Services_Models_EventTrackingBaseModel__get_ToJson (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingBaseModel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0503c518) */
/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.EventTrackingBaseModel$$get_ToJson
   System_String_o*
   _GameCore_Scripts_EventTracking_Services_Models_EventTrackingBaseModel__get_ToJson
   (_GameCore_Scripts_EventTracking_Services_Models_EventTrackingBaseModel_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Models_EventTrackingBaseModel__get_ToJson_295c3a8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  
                    /* try { // try from 02a5c3a8 to 02b5c3ab has its CatchHandler @ 02a5c3b4 */
  puVar1 = PTR_DAT_06070ee8;
                    /* try { // try from 02a5c3ac to 02b5c3b7 has its CatchHandler @ 02a5bf08 */
                    /* catch() { ... } // from try @ 02a5c2e4 with catch @ 02a5c3b4
                       catch() { ... } // from try @ 02a5c3a8 with catch @ 02a5c3b4 */
  if ((bRam000000000646db24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646db24 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000647962c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8,0);
    bRam000000000647962c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000647962f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000647962f = 1;
  }
  plVar5 = (long *)Newtonsoft_Json_JsonSerializer__CreateDefault_4f3c310(0);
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
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Text_StringBuilder___ctor_4d43198(uVar6,0x100,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606da20;
  uVar7 = System_Globalization_CultureInfo__get_InvariantCulture_4e67698(0);
  plVar8 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_IO_StringWriter___ctor_4e3a974(plVar8,uVar6,uVar7,0);
  plVar9 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Newtonsoft_Json_JsonTextWriter___ctor_4f3c6dc(plVar9,plVar8);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar10 = (**(code **)(*plVar5 + 0x2f8))(plVar5,*(undefined8 *)(*plVar5 + 0x300));
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(uVar10,uVar10 & 0xffffffff);
  }
  Newtonsoft_Json_JsonWriter__set_Formatting_4f3c850(plVar9);
  (**(code **)(*plVar5 + 0x378))(plVar5,plVar9,param_1,0,*(undefined8 *)(*plVar5 + 0x380));
  lVar12 = *plVar9;
  uVar10 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar10 != 0) {
    piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
        puVar11 = (undefined8 *)(lVar12 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_0503c4dc;
      }
      uVar10 = uVar10 - 1;
      piVar13 = piVar13 + 4;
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

