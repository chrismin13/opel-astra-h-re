// NaviPict_OnTimeout @ ram:0004fc3e  (132 bytes)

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
  DAT_ram_010a5bf6 = DAT_ram_000c7a8c;
  DAT_ram_010a5bf8 = DAT_ram_000c7a8e;
  DAT_ram_010a5bfa = DAT_ram_000c7a90;
  DAT_ram_010a5bfc = DAT_ram_000c7a92;
  DAT_ram_010a5bfe = DAT_ram_000c7a94;
  return;
}


/* ---- disassembly ----
ram:0004fc3e  add -0x4,sp
ram:0004fc40  st.w lp,0x0[sp]
ram:0004fc44  jarl 0x0004e25e,lp
ram:0004fc48  mov r10,r6
ram:0004fc4a  mov 0x8,r7
ram:0004fc4c  jarl 0x0002e1c2,lp
ram:0004fc50  mov 0xc7914,r6
ram:0004fc56  jarl 0x0002e21e,lp
ram:0004fc5a  jarl 0x0004e1e0,lp
ram:0004fc5e  mov r10,r11
ram:0004fc60  ld.w 0x0[r11],r10
ram:0004fc64  movhi 0x10a,r0,r15
ram:0004fc68  ld.bu 0x5bfe[r15],r15
ram:0004fc6c  ld.h 0x20[r10],r16
ram:0004fc70  ld.w 0x24[r10],r14
ram:0004fc74  mov r15,r7
ram:0004fc76  mov 0x4fc82,lp
ram:0004fc7c  mov r16,r6
ram:0004fc7e  add r11,r6
ram:0004fc80  jmp [r14]
ram:0004fc82  movhi 0xc,r0,r13
ram:0004fc86  ld.h 0x7a8c[r13],r11
ram:0004fc8a  movhi 0x10a,r0,r12
ram:0004fc8e  movea 0x7a8c,r13,r13
ram:0004fc92  st.h r11,0x5bf6[r12]
ram:0004fc96  ld.h 0x2[r13],r10
ram:0004fc9a  movea 0x5bf6,r12,r12
ram:0004fc9e  st.h r10,0x2[r12]
ram:0004fca2  ld.h 0x4[r13],r17
ram:0004fca6  st.h r17,0x4[r12]
ram:0004fcaa  ld.h 0x6[r13],r16
ram:0004fcae  st.h r16,0x6[r12]
ram:0004fcb2  ld.h 0x8[r13],r15
ram:0004fcb6  st.h r15,0x8[r12]
ram:0004fcba  ld.w 0x0[sp],lp
ram:0004fcbe  add 0x4,sp
ram:0004fcc0  jmp [lp]
*/
