// wm_add_to_list @ ram:000b3132  (82 bytes)

/* Window into the linear list */

void wm_add_to_list(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = param_1;
  if (DAT_ram_010d4b3a != 0) {
    iVar2 = GUI_ALLOC_h2p();
    iVar3 = GUI_ALLOC_h2p((int)param_1);
    *(undefined2 *)(iVar3 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
    *(short *)(iVar2 + 0x14) = param_1;
    sVar1 = DAT_ram_010d4b3a;
  }
  DAT_ram_010d4b3a = sVar1;
  return;
}


/* ---- disassembly ----
ram:000b3132  add -0xc,sp
ram:000b3134  st.w lp,0x8[sp]
ram:000b3138  st.w r28,0x4[sp]
ram:000b313c  st.w r29,0x0[sp]
ram:000b3140  mov r6,r29
ram:000b3142  movhi 0x10d,r0,r6
ram:000b3146  ld.h 0x4b3a[r6],r6
ram:000b314a  shl 0x10,r29
ram:000b314c  sar 0x10,r29
ram:000b314e  cmp r0,r6
ram:000b3150  be 0x000b316c
ram:000b3152  jarl 0x000b54a4,lp
ram:000b3156  mov r10,r28
ram:000b3158  mov r29,r6
ram:000b315a  jarl 0x000b54a4,lp
ram:000b315e  ld.h 0x14[r28],r14
ram:000b3162  st.h r14,0x14[r10]
ram:000b3166  st.h r29,0x14[r28]
ram:000b316a  br 0x000b3174
ram:000b316c  LAB_ram_000b316c: movhi 0x10d,r0,r1
ram:000b3170  st.h r29,0x4b3a[r1]
ram:000b3174  LAB_ram_000b3174: ld.w 0x4[sp],r28
ram:000b3178  ld.w 0x0[sp],r29
ram:000b317c  ld.w 0x8[sp],lp
ram:000b3180  add 0xc,sp
ram:000b3182  jmp [lp]
*/
