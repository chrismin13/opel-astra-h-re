// wm_add_to_list @ ram:000b3fe2  (82 bytes)

/* Window into the linear list */

void wm_add_to_list(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = param_1;
  if (DAT_ram_010d5462 != 0) {
    iVar2 = GUI_ALLOC_h2p();
    iVar3 = GUI_ALLOC_h2p((int)param_1);
    *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
    *(short *)(iVar2 + 0x14) = param_1;
    sVar1 = DAT_ram_010d5462;
  }
  DAT_ram_010d5462 = sVar1;
  return;
}


/* ---- disassembly ----
ram:000b3fe2  add -0xc,sp
ram:000b3fe4  st.w lp,0x8[sp]
ram:000b3fe8  st.w r28,0x4[sp]
ram:000b3fec  st.w r29,0x0[sp]
ram:000b3ff0  mov r6,r29
ram:000b3ff2  movhi 0x10d,r0,r6
ram:000b3ff6  ld.h 0x5462[r6],r6
ram:000b3ffa  shl 0x10,r29
ram:000b3ffc  sar 0x10,r29
ram:000b3ffe  cmp r0,r6
ram:000b4000  be 0x000b401c
ram:000b4002  jarl 0x000b6354,lp
ram:000b4006  mov r10,r28
ram:000b4008  mov r29,r6
ram:000b400a  jarl 0x000b6354,lp
ram:000b400e  ld.h 0x14[r28],r14
ram:000b4012  st.h r14,0x14[r10]
ram:000b4016  st.h r29,0x14[r28]
ram:000b401a  br 0x000b4024
ram:000b401c  LAB_ram_000b401c: movhi 0x10d,r0,r1
ram:000b4020  st.h r29,0x5462[r1]
ram:000b4024  LAB_ram_000b4024: ld.w 0x4[sp],r28
ram:000b4028  ld.w 0x0[sp],r29
ram:000b402c  ld.w 0x8[sp],lp
ram:000b4030  add 0xc,sp
ram:000b4032  jmp [lp]
*/
