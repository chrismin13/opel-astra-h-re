// NaviPict_OnTimeout @ ram:0004fd48  (132 bytes)

/* 12 s without navigation data: pictogram back to empty */

void NaviPict_OnTimeout(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = CDisplayManager_GetLog();
  log_begin_module(uVar1,8);
  log_printf("OnNaviPictTimerTimeout");
  piVar2 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar2 + 0x24))
            ((int)*(short *)(*piVar2 + 0x20) + (int)piVar2,(undefined1)DAT_ram_010a5bfe);
  DAT_ram_010a5bf6 = DAT_ram_000c89c8;
  DAT_ram_010a5bf8 = DAT_ram_000c89ca;
  DAT_ram_010a5bfa = DAT_ram_000c89cc;
  DAT_ram_010a5bfc = DAT_ram_000c89ce;
  DAT_ram_010a5bfe = DAT_ram_000c89d0;
  return;
}


/* ---- disassembly ----
ram:0004fd48  add -0x4,sp
ram:0004fd4a  st.w lp,0x0[sp]
ram:0004fd4e  jarl 0x0004e368,lp
ram:0004fd52  mov r10,r6
ram:0004fd54  mov 0x8,r7
ram:0004fd56  jarl 0x0002e1d4,lp
ram:0004fd5a  mov 0xc8850,r6
ram:0004fd60  jarl 0x0002e230,lp
ram:0004fd64  jarl 0x0004e2ea,lp
ram:0004fd68  mov r10,r11
ram:0004fd6a  ld.w 0x0[r11],r10
ram:0004fd6e  movhi 0x10a,r0,r15
ram:0004fd72  ld.bu 0x5bfe[r15],r15
ram:0004fd76  ld.h 0x20[r10],r16
ram:0004fd7a  ld.w 0x24[r10],r14
ram:0004fd7e  mov r15,r7
ram:0004fd80  mov 0x4fd8c,lp
ram:0004fd86  mov r16,r6
ram:0004fd88  add r11,r6
ram:0004fd8a  jmp [r14]
ram:0004fd8c  movhi 0xd,r0,r13
ram:0004fd90  ld.h -0x7638[r13],r11
ram:0004fd94  movhi 0x10a,r0,r12
ram:0004fd98  movea -0x7638,r13,r13
ram:0004fd9c  st.h r11,0x5bf6[r12]
ram:0004fda0  ld.h 0x2[r13],r10
ram:0004fda4  movea 0x5bf6,r12,r12
ram:0004fda8  st.h r10,0x2[r12]
ram:0004fdac  ld.h 0x4[r13],r17
ram:0004fdb0  st.h r17,0x4[r12]
ram:0004fdb4  ld.h 0x6[r13],r16
ram:0004fdb8  st.h r16,0x6[r12]
ram:0004fdbc  ld.h 0x8[r13],r15
ram:0004fdc0  st.h r15,0x8[r12]
ram:0004fdc4  ld.w 0x0[sp],lp
ram:0004fdc8  add 0x4,sp
ram:0004fdca  jmp [lp]
*/
