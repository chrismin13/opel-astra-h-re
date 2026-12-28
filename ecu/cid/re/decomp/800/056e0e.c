// CNaviPictogram_SideStreets @ ram:00056e0e  (260 bytes)

/* bits 10,20 left/right before, 1,2 after */

void CNaviPictogram_SideStreets(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleSideStreet: Side Roads not applicable in Main Page";
  }
  else {
    if ((param_3 & 0xf) != 0xf) {
      bVar3 = 0;
      do {
        local_18 = DAT_ram_000c8ac0;
        if ((param_2 & 0x10) != 0) {
          uVar2 = Tpl_SideStreetBitmap(&g_template_db,1,0,&local_18);
          CNaviPictogram_Draw(param_1,uVar2,&local_18);
        }
        if ((param_2 & 0x20) != 0) {
          uVar2 = Tpl_SideStreetBitmap(&g_template_db,1,1,&local_18);
          CNaviPictogram_Draw(param_1,uVar2,&local_18);
        }
        if ((param_2 & 1) != 0) {
          uVar2 = Tpl_SideStreetBitmap(&g_template_db,2,0,&local_18);
          CNaviPictogram_Draw(param_1,uVar2,&local_18);
        }
        if ((param_2 & 2) != 0) {
          uVar2 = Tpl_SideStreetBitmap(&g_template_db,2,1,&local_18);
          CNaviPictogram_Draw(param_1,uVar2,&local_18);
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < 4);
      return;
    }
    uVar2 = CDisplayManager_GetLog();
    log_begin_module(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleSideStreet FTA bitmap could not be printed Side Roads";
  }
  log_printf(pcVar1);
  return;
}


/* ---- disassembly ----
ram:00056e0e  addi -0x18,sp,sp
ram:00056e12  st.w lp,0x14[sp]
ram:00056e16  st.w r26,0x10[sp]
ram:00056e1a  st.w r28,0x8[sp]
ram:00056e1e  st.w r29,0x4[sp]
ram:00056e22  st.w r27,0xc[sp]
ram:00056e26  mov r6,r27
ram:00056e28  ld.bu 0x80[r27],r17
ram:00056e2c  mov r7,r29
ram:00056e2e  zxb r29
ram:00056e30  zxh r8
ram:00056e32  cmp r0,r17
ram:00056e34  bne 0x00056e4a
ram:00056e36  jarl 0x0004e25e,lp
ram:00056e3a  mov r10,r6
ram:00056e3c  mov 0x2,r7
ram:00056e3e  jarl 0x0002e1c2,lp
ram:00056e42  mov 0xc8ac4,r6
ram:00056e48  br 0x00056ef4
ram:00056e4a  LAB_ram_00056e4a: andi 0xf,r8,r15
ram:00056e4e  cmp 0xf,r15
ram:00056e50  bne 0x00056e66
ram:00056e52  jarl 0x0004e25e,lp
ram:00056e56  mov r10,r6
ram:00056e58  mov 0x2,r7
ram:00056e5a  jarl 0x0002e1c2,lp
ram:00056e5e  mov 0xc8b10,r6
ram:00056e64  br 0x00056ef4
ram:00056e66  LAB_ram_00056e66: mov 0x10a9004,r26
ram:00056e6c  mov 0x0,r28
ram:00056e6e  LAB_ram_00056e6e: movhi 0xd,r0,r12
ram:00056e72  ld.w -0x7540[r12],r12
ram:00056e76  andi 0x10,r29,r10
ram:00056e7a  st.w r12,0x0[sp]
ram:00056e7e  be 0x00056e96
ram:00056e80  mov r26,r6
ram:00056e82  mov 0x1,r7
ram:00056e84  mov 0x0,r8
ram:00056e86  mov sp,r9
ram:00056e88  jarl 0x0005d020,lp
ram:00056e8c  mov r27,r6
ram:00056e8e  mov r10,r7
ram:00056e90  mov sp,r8
ram:00056e92  jarl 0x00056938,lp
ram:00056e96  LAB_ram_00056e96: andi 0x20,r29,r14
ram:00056e9a  be 0x00056eb2
ram:00056e9c  mov r26,r6
ram:00056e9e  mov 0x1,r7
ram:00056ea0  mov 0x1,r8
ram:00056ea2  mov sp,r9
ram:00056ea4  jarl 0x0005d020,lp
ram:00056ea8  mov r27,r6
ram:00056eaa  mov r10,r7
ram:00056eac  mov sp,r8
ram:00056eae  jarl 0x00056938,lp
ram:00056eb2  LAB_ram_00056eb2: andi 0x1,r29,r10
ram:00056eb6  be 0x00056ece
ram:00056eb8  mov r26,r6
ram:00056eba  mov 0x2,r7
ram:00056ebc  mov 0x0,r8
ram:00056ebe  mov sp,r9
ram:00056ec0  jarl 0x0005d020,lp
ram:00056ec4  mov r27,r6
ram:00056ec6  mov r10,r7
ram:00056ec8  mov sp,r8
ram:00056eca  jarl 0x00056938,lp
ram:00056ece  LAB_ram_00056ece: andi 0x2,r29,r14
ram:00056ed2  be 0x00056eea
ram:00056ed4  mov r26,r6
ram:00056ed6  mov 0x2,r7
ram:00056ed8  mov 0x1,r8
ram:00056eda  mov sp,r9
ram:00056edc  jarl 0x0005d020,lp
ram:00056ee0  mov r27,r6
ram:00056ee2  mov r10,r7
ram:00056ee4  mov sp,r8
ram:00056ee6  jarl 0x00056938,lp
ram:00056eea  LAB_ram_00056eea: add 0x1,r28
ram:00056eec  zxb r28
ram:00056eee  cmp 0x4,r28
ram:00056ef0  bc 0x00056e6e
ram:00056ef2  br 0x00056ef8
ram:00056ef4  LAB_ram_00056ef4: jarl 0x0002e21e,lp
ram:00056ef8  LAB_ram_00056ef8: ld.w 0x10[sp],r26
ram:00056efc  ld.w 0xc[sp],r27
ram:00056f00  ld.w 0x8[sp],r28
ram:00056f04  ld.w 0x4[sp],r29
ram:00056f08  ld.w 0x14[sp],lp
ram:00056f0c  addi 0x18,sp,sp
ram:00056f10  jmp [lp]
*/
