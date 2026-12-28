// gl_poly_flush_line @ ram:000b19c0  (122 bytes)

/* Fills between pairs of crossing points */

void gl_poly_flush_line(int param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  bVar2 = false;
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < DAT_ram_010c28bc; iVar4 = iVar4 + 1) {
    sVar1 = (&DAT_ram_010c28c0)[iVar4];
    if (bVar2) {
      LCD_DrawHLine(iVar3 + param_1,param_2,sVar1 + param_1);
    }
    bVar2 = (bool)(bVar2 ^ 1);
    iVar3 = (int)sVar1;
  }
  return;
}


/* ---- disassembly ----
ram:000b19c0  addi -0x18,sp,sp
ram:000b19c4  st.w lp,0x14[sp]
ram:000b19c8  st.w r25,0x10[sp]
ram:000b19cc  st.w r26,0xc[sp]
ram:000b19d0  st.w r27,0x8[sp]
ram:000b19d4  st.w r28,0x4[sp]
ram:000b19d8  st.w r29,0x0[sp]
ram:000b19dc  mov r6,r26
ram:000b19de  mov r7,r25
ram:000b19e0  mov 0x0,r6
ram:000b19e2  mov 0x0,r29
ram:000b19e4  mov 0x0,r28
ram:000b19e6  br 0x000b1a10
ram:000b19e8  LAB_ram_000b19e8: mov r28,r17
ram:000b19ea  shl 0x1,r17
ram:000b19ec  movhi 0x10c,r17,r17
ram:000b19f0  ld.h 0x28c0[r17],r27
ram:000b19f4  cmp r0,r29
ram:000b19f6  be 0x000b1a04
ram:000b19f8  add r26,r6
ram:000b19fa  mov r25,r7
ram:000b19fc  mov r27,r8
ram:000b19fe  add r26,r8
ram:000b1a00  jarl 0x000b30c4,lp
ram:000b1a04  LAB_ram_000b1a04: xori 0x1,r29,r29
ram:000b1a08  shl 0x18,r29
ram:000b1a0a  sar 0x18,r29
ram:000b1a0c  mov r27,r6
ram:000b1a0e  add 0x1,r28
ram:000b1a10  LAB_ram_000b1a10: movhi 0x10c,r0,r10
ram:000b1a14  ld.w 0x28bc[r10],r10
ram:000b1a18  cmp r10,r28
ram:000b1a1a  blt 0x000b19e8
ram:000b1a1c  ld.w 0x10[sp],r25
ram:000b1a20  ld.w 0xc[sp],r26
ram:000b1a24  ld.w 0x8[sp],r27
ram:000b1a28  ld.w 0x4[sp],r28
ram:000b1a2c  ld.w 0x0[sp],r29
ram:000b1a30  ld.w 0x14[sp],lp
ram:000b1a34  addi 0x18,sp,sp
ram:000b1a38  jmp [lp]
*/
