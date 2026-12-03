/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$CreateAssetButtons
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__CreateAssetButtons (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this, System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.Section$$CreateAssetButtons
   void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__CreateAssetButtons
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section_o* __this,
   System_Collections_Generic_List_IAssetInfo__o* availableAssets, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_Section__CreateAssetButtons_29a277c
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646de13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076e48);
    FUN_028c25b8(PTR_DAT_06076e50);
    FUN_028c25b8(PTR_DAT_06076e58);
    FUN_028c25b8(PTR_DAT_06076e80);
    bRam000000000646de13 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if ((param_1[5] != 0) && (lVar4 = *(long *)(param_1[5] + 0x20), lVar4 != 0)) {
    iVar3 = UnityEngine_Transform__get_childCount_5875524(lVar4,0);
    if (0 < iVar3) {
      (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    }
    puVar2 = PTR_DAT_06076e50;
    puVar1 = PTR_DAT_06076e48;
    if (param_2 != 0) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_48,param_2,*(undefined8 *)PTR_DAT_06076e80);
      while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_48,*(undefined8 *)puVar2), (uVar5 & 1) != 0) {
        (**(code **)(*param_1 + 0x1f8))(param_1,uStack_38,*(undefined8 *)(*param_1 + 0x200));
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)puVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

