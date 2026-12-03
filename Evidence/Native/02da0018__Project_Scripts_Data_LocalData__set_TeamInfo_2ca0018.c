/* IL2CPP: _Project.Scripts.Data.LocalData$$set_TeamInfo
void _Project_Scripts_Data_LocalData__set_TeamInfo (_Project_Scripts_Backend_Models_TeamInfo_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$set_TeamInfo
   void _Project_Scripts_Data_LocalData__set_TeamInfo (_Project_Scripts_Backend_Models_TeamInfo_o*
   value, const MethodInfo* method); */

void _Project_Scripts_Data_LocalData__set_TeamInfo_2ca0018(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar3 = PTR_DAT_060755e0;
  if ((bRam000000000646f7e0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060755e0);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06087918);
    bRam000000000646f7e0 = 1;
  }
  puVar4 = PTR_DAT_06087918;
  puVar2 = PTR_DAT_06071070;
  plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
  *plVar5 = param_1;
  thunk_FUN_028d9024(plVar5,param_1);
  puVar1 = PTR_DAT_060727c8;
  if (param_1 != 0) {
    lVar8 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if ((lVar6 != 0) &&
       (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06073320),
       puVar1 = PTR_DAT_06073ae0, lVar6 != 0)) {
      uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar6,0);
      uStack_50 = 0;
      uStack_48 = 0;
      System_Nullable_DateTime____ctor_37d2ecc(&uStack_50,uVar7,*(undefined8 *)puVar1);
      if (lVar8 != 0) {
        *(undefined8 *)(lVar8 + 0x20) = uStack_48;
        *(undefined8 *)(lVar8 + 0x18) = uStack_50;
        puVar1 = PTR_DAT_06070ee8;
        uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
        uVar7 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                          (0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
                    /* try { // try from 02da01a8 to 02ea02cf has its CatchHandler @ 02da01a8
                       catch() { ... } // from try @ 02da01a8 with catch @ 02da01a8
                       catch() { ... } // from try @ 02da02f8 with catch @ 02da01a8
                       catch() { ... } // from try @ 02da0358 with catch @ 02da01a8
                       catch() { ... } // from try @ 02da0380 with catch @ 02da01a8
                       catch() { ... } // from try @ 02da03c0 with catch @ 02da01a8 */
        uVar7 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar9,uVar7,0);
        lVar8 = *(long *)puVar2;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c(lVar8);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar4,uVar7,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = *(undefined8 *)puVar4;
  if (pcRam00000000064804c0 == (code *)0x0) {
    pcRam00000000064804c0 = (code *)FUN_028c257c(&UNK_012b186d);
  }
                    /* WARNING: Could not recover jumptable at 0x05962b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064804c0)(uVar7);
  return;
}

