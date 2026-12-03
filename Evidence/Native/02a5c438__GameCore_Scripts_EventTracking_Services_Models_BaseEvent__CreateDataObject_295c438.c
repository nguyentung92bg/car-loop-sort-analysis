/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.BaseEvent$$CreateDataObject
Newtonsoft_Json_Linq_JObject_o* _GameCore_Scripts_EventTracking_Services_Models_BaseEvent__CreateDataObject (_GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Models.BaseEvent$$CreateDataObject
   Newtonsoft_Json_Linq_JObject_o*
   _GameCore_Scripts_EventTracking_Services_Models_BaseEvent__CreateDataObject
   (_GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo*
   method); */

long _GameCore_Scripts_EventTracking_Services_Models_BaseEvent__CreateDataObject_295c438
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  if ((bRam000000000646db26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060754e0);
    FUN_028c25b8(PTR_DAT_06073f20);
    FUN_028c25b8(PTR_DAT_06073f28);
    bRam000000000646db26 = 1;
  }
  if ((param_1 == 0) || (*(long *)(param_1 + 0x18) == 0)) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073f20);
    Newtonsoft_Json_Linq_JObject___ctor_4f9639c(lVar3,0);
    puVar2 = PTR_DAT_060754e0;
    puVar1 = PTR_DAT_06073f28;
    if (0 < (int)*(ulong *)(param_1 + 0x18)) {
      uVar9 = 0;
      uVar5 = *(ulong *)(param_1 + 0x18) & 0xffffffff;
      puVar10 = (undefined8 *)(param_1 + 0x28);
      do {
        if (uVar5 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        plVar7 = (long *)*puVar10;
        if (plVar7 != (long *)0x0) {
          uVar6 = puVar10[-1];
          uVar5 = (**(code **)(*plVar7 + 0x138))(plVar7,0,*(undefined8 *)(*plVar7 + 0x140));
          if ((uVar5 & 1) == 0) {
            lVar4 = *(long *)puVar2;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar2;
            }
            uVar8 = **(undefined8 **)(lVar4 + 0xb8);
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar1);
            }
            uVar8 = Newtonsoft_Json_Linq_JToken__FromObject_4fa2000(plVar7,uVar8,0);
            if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            Newtonsoft_Json_Linq_JObject__Add_4f98498(lVar3,uVar6,uVar8,0);
          }
        }
        uVar5 = (ulong)*(uint *)(param_1 + 0x18);
        uVar9 = uVar9 + 1;
        puVar10 = puVar10 + 2;
      } while ((long)uVar9 < (long)(int)*(uint *)(param_1 + 0x18));
    }
  }
  return lVar3;
}

