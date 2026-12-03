/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_321BE6C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, int32_t
   index, Il2CppObject* data, const MethodInfo_321BE6C* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__Initialize_object__321be6c
               (long *param_1,undefined8 param_2,long *param_3)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  
  if ((bRam00000000064713d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b308);
    FUN_028c25b8(PTR_DAT_06097050);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_06097058);
    FUN_028c25b8(PTR_DAT_06097060);
    bRam00000000064713d2 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06097050 + 0x130);
    if ((bVar2 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06097050))
    {
      if (param_1 != (long *)0x0) {
        param_1[10] = (long)param_3;
        thunk_FUN_028d9024();
        (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
        if ((param_1[0x16] != 0) &&
           (lVar6 = System_Lazy_object___get_Value_34b5d60
                              (param_1[0x16],*(undefined8 *)PTR_DAT_060743d8),
           puVar5 = PTR_DAT_0607b308, lVar6 != 0)) {
          plVar9 = (long *)(lVar6 + 0x18);
          lVar6 = *plVar9;
          uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b308);
          System_Action_Int32Enum____ctor_3688300(uVar7,param_1,*(undefined8 *)PTR_DAT_06097060,0);
          lVar6 = System_Delegate__Combine_4ef94a4(lVar6,uVar7,0);
          if (lVar6 != 0) {
            uVar7 = *(undefined8 *)puVar5;
            lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
            if (lVar8 != 0) {
              *plVar9 = lVar8;
              uVar7 = *(undefined8 *)puVar5;
              lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
              if (lVar8 != 0) goto code_r0x028c2564;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar6,uVar7);
          }
          *plVar9 = 0;
code_r0x028c2564:
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar4) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar9 >> 0xc & 0x3f);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

