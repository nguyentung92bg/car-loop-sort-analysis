/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$Reset
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__Reset (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$Reset
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__Reset
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__Reset_2b37ca4(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar2 = PTR_DAT_0607ec88;
  puVar1 = PTR_DAT_0607e6e8;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c37c8c with catch @ 02c37ca8
                       catch(type#2 @ 00000000) { ... } // from try @ 02c37ca0 with catch @ 02c37ca8
                        */
  if ((bRam000000000646eb3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ec88);
    FUN_028c25b8(PTR_DAT_0607e6e8);
    bRam000000000646eb3d = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_Data_ConfiguredData_object___Reset_45c30cc
            (param_1,*(undefined8 *)puVar2);
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xf) * 0x10 + 0x138);
        goto LAB_02c37d4c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xf);
LAB_02c37d4c:
  (*(code *)*puVar3)(param_1,puVar3[1]);
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data__ResetCurrentStage_2b3199c(param_1);
  *(undefined4 *)((long)param_1 + 0x6c) = 0;
  return;
}

