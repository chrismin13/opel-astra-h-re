// FUN_ram_0000f9b6 @ ram:0000f9b6  (138 bytes)

void FUN_ram_0000f9b6(int param_1)

{
  if (((&DAT_ram_01003080)[param_1 * 4] & 0x40) == 0) {
    if (((&DAT_ram_01003080)[param_1 * 4] & 0x80) != 0) {
      FUN_ram_00011fd4(param_1);
      FUN_ram_0000ccc8(param_1,2);
      *(undefined2 *)(&DAT_ram_0100309c + param_1 * 2) =
           *(undefined2 *)(&DAT_ram_000c2350 + param_1 * 2);
    }
    FUN_ram_0000ccc8(param_1,4);
  }
  else {
    FUN_ram_0000f96c(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0000f9b6  add -0x8,sp
ram:0000f9b8  st.w lp,0x4[sp]
ram:0000f9bc  st.w r29,0x0[sp]
ram:0000f9c0  mov r6,r29
ram:0000f9c2  mov r29,r16
ram:0000f9c4  shl 0x2,r16
ram:0000f9c6  mov r16,r17
ram:0000f9c8  mov 0x1003080,r14
ram:0000f9ce  mov r17,r15
ram:0000f9d0  add r14,r15
ram:0000f9d2  tst1 0x6,0x0[r15]
ram:0000f9d6  be 0x0000f9e0
ram:0000f9d8  mov r29,r6
ram:0000f9da  jarl 0x0000f96c,lp
ram:0000f9de  br 0x0000fa34
ram:0000f9e0  LAB_ram_0000f9e0: mov r29,r12
ram:0000f9e2  shl 0x2,r12
ram:0000f9e4  mov r12,r13
ram:0000f9e6  mov 0x1003080,r10
ram:0000f9ec  mov r13,r11
ram:0000f9ee  add r10,r11
ram:0000f9f0  tst1 0x7,0x0[r11]
ram:0000f9f4  be 0x0000fa2c
ram:0000f9f6  mov r29,r6
ram:0000f9f8  jarl 0x00011fd4,lp
ram:0000f9fc  mov r29,r6
ram:0000f9fe  mov 0x2,r7
ram:0000fa00  jarl 0x0000ccc8,lp
ram:0000fa04  mov r29,r16
ram:0000fa06  shl 0x1,r16
ram:0000fa08  mov r16,r17
ram:0000fa0a  mov 0x100309c,r14
ram:0000fa10  mov r17,r15
ram:0000fa12  add r14,r15
ram:0000fa14  mov r29,r12
ram:0000fa16  shl 0x1,r12
ram:0000fa18  mov r12,r13
ram:0000fa1a  mov 0xc2350,r10
ram:0000fa20  mov r13,r11
ram:0000fa22  add r10,r11
ram:0000fa24  ld.hu 0x0[r11],r17
ram:0000fa28  st.h r17,0x0[r15]
ram:0000fa2c  LAB_ram_0000fa2c: mov r29,r6
ram:0000fa2e  mov 0x4,r7
ram:0000fa30  jarl 0x0000ccc8,lp
ram:0000fa34  LAB_ram_0000fa34: ld.w 0x4[sp],lp
ram:0000fa38  ld.w 0x0[sp],r29
ram:0000fa3c  add 0x8,sp
ram:0000fa3e  jmp [lp]
*/
