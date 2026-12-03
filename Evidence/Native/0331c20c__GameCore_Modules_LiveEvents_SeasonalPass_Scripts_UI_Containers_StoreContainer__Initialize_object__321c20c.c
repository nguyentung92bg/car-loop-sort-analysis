/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_321C20C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this,
   int32_t index, Il2CppObject* data, const MethodInfo_321C20C* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__Initialize_object__321c20c
               (long *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  long *plVar10;
  
  if ((bRam00000000064713d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_0607d0e8);
    FUN_028c25b8(PTR_DAT_06097068);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06097070);
    bRam00000000064713d3 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06097068 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06097068))
    {
      if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      param_1[10] = (long)param_3;
      thunk_FUN_028d9024();
      puVar2 = PTR_DAT_06070fe0;
      lVar4 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      puVar3 = PTR_DAT_06072a48;
      uVar9 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0xd8);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a48);
      lVar4 = *param_1;
      uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607d0e8) {
            lVar4 = lVar4 + (long)(*piVar8 + 0x12) * 0x10 + 0x138;
            goto LAB_0331c35c;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      lVar4 = FUN_028afe54(param_1,*(long *)PTR_DAT_0607d0e8,0x12);
LAB_0331c35c:
      System_Action_Int32Enum____ctor_3688300(uVar5,param_1,*(undefined8 *)(lVar4 + 8),0);
      lVar4 = System_Delegate__Combine_4ef94a4(uVar9,uVar5,0);
      if (lVar4 == 0) {
        lVar6 = 0;
        plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xd8);
        *plVar10 = 0;
      }
      else {
        uVar5 = *(undefined8 *)puVar3;
        lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar4,uVar5);
        }
        plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xd8);
        *plVar10 = lVar6;
        uVar5 = *(undefined8 *)puVar3;
        lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
        if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar4,uVar5);
        }
      }
      thunk_FUN_028d9024(plVar10,lVar6);
                    /* WARNING: Could not recover jumptable at 0x0331c3f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
      return;
    }
  }
  return;
}

