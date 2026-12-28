// FUN_ram_000a67bc @ ram:000a67bc  (154 bytes)

void FUN_ram_000a67bc(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_ram_010421ec;
  if ((DAT_ram_0104220b == '\0') && (iVar1 = param_1, param_1 != DAT_ram_010421ec)) {
    DAT_ram_010421f4 = DAT_ram_010421ec;
    FUN_ram_0002ed66(DAT_ram_010421e0,4,"APP_MODE = %d",param_1);
    iVar1 = param_1;
  }
  DAT_ram_010421ec = iVar1;
  if (DAT_ram_010463e6 == '\x01') {
    DAT_ram_0104220c = (undefined1)DAT_ram_010421ec;
    DAT_ram_010421ec = 0;
    FUN_ram_0002ea64(DAT_ram_010421e0,8);
    log_printf("Logistic mode: APP_MODE set to 0");
  }
  return;
}


/* ---- disassembly ----
ram:000a67bc  add -0x8,sp
ram:000a67be  st.w lp,0x4[sp]
ram:000a67c2  st.w r29,0x0[sp]
ram:000a67c6  mov r6,r29
ram:000a67c8  movhi 0x104,r0,r17
ram:000a67cc  ld.bu 0x220b[r17],r17
ram:000a67d0  cmp r0,r17
ram:000a67d2  bne 0x000a680e
ram:000a67d4  movhi 0x104,r0,r16
ram:000a67d8  ld.w 0x21ec[r16],r16
ram:000a67dc  cmp r16,r29
ram:000a67de  be 0x000a6806
ram:000a67e0  movhi 0x104,r0,r15
ram:000a67e4  ld.w 0x21ec[r15],r15
ram:000a67e8  movhi 0x104,r0,r1
ram:000a67ec  st.w r15,0x21f4[r1]
ram:000a67f0  movhi 0x104,r0,r6
ram:000a67f4  ld.w 0x21e0[r6],r6
ram:000a67f8  mov r29,r9
ram:000a67fa  mov 0x4,r7
ram:000a67fc  mov 0xf1424,r8
ram:000a6802  jarl 0x0002ed66,lp
ram:000a6806  LAB_ram_000a6806: movhi 0x104,r0,r1
ram:000a680a  st.w r29,0x21ec[r1]
ram:000a680e  LAB_ram_000a680e: movhi 0x104,r0,r14
ram:000a6812  ld.bu 0x63e6[r14],r14
ram:000a6816  cmp 0x1,r14
ram:000a6818  bne 0x000a684a
ram:000a681a  movhi 0x104,r0,r13
ram:000a681e  ld.bu 0x21ec[r13],r13
ram:000a6822  movhi 0x104,r0,r1
ram:000a6826  st.b r13,0x220c[r1]
ram:000a682a  movhi 0x104,r0,r1
ram:000a682e  st.w r0,0x21ec[r1]
ram:000a6832  movhi 0x104,r0,r6
ram:000a6836  ld.w 0x21e0[r6],r6
ram:000a683a  mov 0x8,r7
ram:000a683c  jarl 0x0002ea64,lp
ram:000a6840  mov 0xf1434,r6
ram:000a6846  jarl 0x0002eac0,lp
ram:000a684a  LAB_ram_000a684a: ld.w 0x4[sp],lp
ram:000a684e  ld.w 0x0[sp],r29
ram:000a6852  add 0x8,sp
ram:000a6854  jmp [lp]
*/
