// gl_poly_flush_line @ ram:000b0b10  (122 bytes)

/* Fills between pairs of crossing points */

void gl_poly_flush_line(int param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < DAT_ram_010c1f94; iVar4 = iVar4 + 1) {
    sVar1 = (&DAT_ram_010c1f98)[iVar4];
    if (bVar2) {
      LCD_DrawHLine(iVar3 + param_1,param_2,sVar1 + param_1);
    }
    bVar2 = (bool)(bVar2 ^ 1);
    iVar3 = (int)sVar1;
  }
  return;
}


/* ---- disassembly ----
ram:000b0b10  addi -0x18,sp,sp
ram:000b0b14  st.w lp,0x14[sp]
ram:000b0b18  st.w r25,0x10[sp]
ram:000b0b1c  st.w r26,0xc[sp]
ram:000b0b20  st.w r27,0x8[sp]
ram:000b0b24  st.w r28,0x4[sp]
ram:000b0b28  st.w r29,0x0[sp]
ram:000b0b2c  mov r6,r26
ram:000b0b2e  mov r7,r25
ram:000b0b30  mov 0x0,r6
ram:000b0b32  mov 0x0,r29
ram:000b0b34  mov 0x0,r28
ram:000b0b36  br 0x000b0b60
ram:000b0b38  LAB_ram_000b0b38: mov r28,r17
ram:000b0b3a  shl 0x1,r17
ram:000b0b3c  movhi 0x10c,r17,r17
ram:000b0b40  ld.h 0x1f98[r17],r27
ram:000b0b44  cmp r0,r29
ram:000b0b46  be 0x000b0b54
ram:000b0b48  add r26,r6
ram:000b0b4a  mov r25,r7
ram:000b0b4c  mov r27,r8
ram:000b0b4e  add r26,r8
ram:000b0b50  jarl 0x000b2214,lp
ram:000b0b54  LAB_ram_000b0b54: xori 0x1,r29,r29
ram:000b0b58  shl 0x18,r29
ram:000b0b5a  sar 0x18,r29
ram:000b0b5c  mov r27,r6
ram:000b0b5e  add 0x1,r28
ram:000b0b60  LAB_ram_000b0b60: movhi 0x10c,r0,r10
ram:000b0b64  ld.w 0x1f94[r10],r10
ram:000b0b68  cmp r10,r28
ram:000b0b6a  blt 0x000b0b38
ram:000b0b6c  ld.w 0x10[sp],r25
ram:000b0b70  ld.w 0xc[sp],r26
ram:000b0b74  ld.w 0x8[sp],r27
ram:000b0b78  ld.w 0x4[sp],r28
ram:000b0b7c  ld.w 0x0[sp],r29
ram:000b0b80  ld.w 0x14[sp],lp
ram:000b0b84  addi 0x18,sp,sp
ram:000b0b88  jmp [lp]
*/
