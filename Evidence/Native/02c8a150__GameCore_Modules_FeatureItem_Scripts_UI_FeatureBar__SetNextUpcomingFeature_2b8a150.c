/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$SetNextUpcomingFeature
void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetNextUpcomingFeature (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$SetNextUpcomingFeature
   void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetNextUpcomingFeature
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetNextUpcomingFeature_2b8a150
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long lStack_40;
  
  if ((bRam000000000646ee1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aa98);
    FUN_028c25b8(PTR_DAT_0607aaa0);
    FUN_028c25b8(PTR_DAT_0607aaa8);
    FUN_028c25b8(PTR_DAT_0607aab8);
    FUN_028c25b8(PTR_DAT_06080620);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ee1c = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lStack_40 = 0;
  lVar3 = *(long *)(param_1 + 0x70);
  if ((lVar3 != 0) && (*(int *)(lVar3 + 0x18) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,lVar3,*(undefined8 *)PTR_DAT_0607aab8);
    puVar2 = PTR_DAT_0607aaa0;
    puVar1 = PTR_DAT_0606d8f8;
    uStack_48 = uStack_60;
    uStack_50 = uStack_68;
    lStack_40 = lStack_58;
    do {
      do {
        uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_50,*(undefined8 *)puVar2);
        lVar3 = lStack_40;
        if ((uVar4 & 1) == 0) {
          lVar3 = 0;
          goto LAB_02c8a260;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar3,0,0);
      } while ((uVar4 & 1) == 0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    } while (*(int *)(lVar3 + 0x40) == 0x7fffffff);
LAB_02c8a260:
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_50,*(undefined8 *)PTR_DAT_0607aa98);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar3,0,0);
    if ((uVar4 & 1) != 0) {
      _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar__SetFeatureItem_2b8a608(param_1,lVar3);
      return;
    }
  }
  *(undefined8 *)(param_1 + 0x68) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),0);
  return;
}

