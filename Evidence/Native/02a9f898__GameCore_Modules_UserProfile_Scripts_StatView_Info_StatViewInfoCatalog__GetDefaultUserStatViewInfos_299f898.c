/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StatView.Info.StatViewInfoCatalog$$GetDefaultUserStatViewInfos
System_Collections_Generic_IEnumerable_StatViewInfo__o* _GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog__GetDefaultUserStatViewInfos (_GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.UserProfile.Scripts.StatView.Info.StatViewInfoCatalog$$GetDefaultUserStatViewInfos
   System_Collections_Generic_IEnumerable_StatViewInfo__o*
   _GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog__GetDefaultUserStatViewInfos
   (_GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_UserProfile_Scripts_StatView_Info_StatViewInfoCatalog__GetDefaultUserStatViewInfos_299f898
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06076d78;
  if ((bRam000000000646dd9b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076d78);
    bRam000000000646dd9b = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  *(undefined8 *)(lVar3 + 0x28) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x28),param_1);
  return lVar3;
}

