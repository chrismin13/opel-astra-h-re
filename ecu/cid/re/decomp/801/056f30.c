// CNaviPictogram_SideStreets @ ram:00056f30  (260 bytes)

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
        local_18 = DAT_ram_000c99fc;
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
ram:00056f30  addi -0x18,sp,sp
ram:00056f34  st.w lp,0x14[sp]
ram:00056f38  st.w r26,0x10[sp]
ram:00056f3c  st.w r28,0x8[sp]
ram:00056f40  st.w r29,0x4[sp]
ram:00056f44  st.w r27,0xc[sp]
ram:00056f48  mov r6,r27
ram:00056f4a  ld.bu 0x80[r27],r17
ram:00056f4e  mov r7,r29
ram:00056f50  zxb r29
ram:00056f52  zxh r8
ram:00056f54  cmp r0,r17
ram:00056f56  bne 0x00056f6c
ram:00056f58  jarl 0x0004e368,lp
ram:00056f5c  mov r10,r6
ram:00056f5e  mov 0x2,r7
ram:00056f60  jarl 0x0002e1d4,lp
ram:00056f64  mov 0xc9a00,r6
ram:00056f6a  br 0x00057016
ram:00056f6c  LAB_ram_00056f6c: andi 0xf,r8,r15
ram:00056f70  cmp 0xf,r15
ram:00056f72  bne 0x00056f88
ram:00056f74  jarl 0x0004e368,lp
ram:00056f78  mov r10,r6
ram:00056f7a  mov 0x2,r7
ram:00056f7c  jarl 0x0002e1d4,lp
ram:00056f80  mov 0xc9a4c,r6
ram:00056f86  br 0x00057016
ram:00056f88  LAB_ram_00056f88: mov 0x10a9130,r26
ram:00056f8e  mov 0x0,r28
ram:00056f90  LAB_ram_00056f90: movhi 0xd,r0,r12
ram:00056f94  ld.w -0x6604[r12],r12
ram:00056f98  andi 0x10,r29,r10
ram:00056f9c  st.w r12,0x0[sp]
ram:00056fa0  be 0x00056fb8
ram:00056fa2  mov r26,r6
ram:00056fa4  mov 0x1,r7
ram:00056fa6  mov 0x0,r8
ram:00056fa8  mov sp,r9
ram:00056faa  jarl 0x0005d142,lp
ram:00056fae  mov r27,r6
ram:00056fb0  mov r10,r7
ram:00056fb2  mov sp,r8
ram:00056fb4  jarl 0x00056a5a,lp
ram:00056fb8  LAB_ram_00056fb8: andi 0x20,r29,r14
ram:00056fbc  be 0x00056fd4
ram:00056fbe  mov r26,r6
ram:00056fc0  mov 0x1,r7
ram:00056fc2  mov 0x1,r8
ram:00056fc4  mov sp,r9
ram:00056fc6  jarl 0x0005d142,lp
ram:00056fca  mov r27,r6
ram:00056fcc  mov r10,r7
ram:00056fce  mov sp,r8
ram:00056fd0  jarl 0x00056a5a,lp
ram:00056fd4  LAB_ram_00056fd4: andi 0x1,r29,r10
ram:00056fd8  be 0x00056ff0
ram:00056fda  mov r26,r6
ram:00056fdc  mov 0x2,r7
ram:00056fde  mov 0x0,r8
ram:00056fe0  mov sp,r9
ram:00056fe2  jarl 0x0005d142,lp
ram:00056fe6  mov r27,r6
ram:00056fe8  mov r10,r7
ram:00056fea  mov sp,r8
ram:00056fec  jarl 0x00056a5a,lp
ram:00056ff0  LAB_ram_00056ff0: andi 0x2,r29,r14
ram:00056ff4  be 0x0005700c
ram:00056ff6  mov r26,r6
ram:00056ff8  mov 0x2,r7
ram:00056ffa  mov 0x1,r8
ram:00056ffc  mov sp,r9
ram:00056ffe  jarl 0x0005d142,lp
ram:00057002  mov r27,r6
ram:00057004  mov r10,r7
ram:00057006  mov sp,r8
ram:00057008  jarl 0x00056a5a,lp
ram:0005700c  LAB_ram_0005700c: add 0x1,r28
ram:0005700e  zxb r28
ram:00057010  cmp 0x4,r28
ram:00057012  bc 0x00056f90
ram:00057014  br 0x0005701a
ram:00057016  LAB_ram_00057016: jarl 0x0002e230,lp
ram:0005701a  LAB_ram_0005701a: ld.w 0x10[sp],r26
ram:0005701e  ld.w 0xc[sp],r27
ram:00057022  ld.w 0x8[sp],r28
ram:00057026  ld.w 0x4[sp],r29
ram:0005702a  ld.w 0x14[sp],lp
ram:0005702e  addi 0x18,sp,sp
ram:00057032  jmp [lp]
*/
