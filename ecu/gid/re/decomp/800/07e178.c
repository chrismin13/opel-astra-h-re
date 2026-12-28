// FUN_ram_0007e178 @ ram:0007e178  (140 bytes)

void FUN_ram_0007e178(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    FUN_ram_000b4ccc(param_1 + 0x62,5,0x110,FUN_ram_0007e154,0,0);
    FUN_ram_000b4ccc(param_1 + 0x52,4,0x10,FUN_ram_0007e132,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007e178  addi -0x14,sp,sp
ram:0007e17c  st.w lp,0x10[sp]
ram:0007e180  st.w r28,0xc[sp]
ram:0007e184  st.w r29,0x8[sp]
ram:0007e188  mov r6,r29
ram:0007e18a  mov r7,r28
ram:0007e18c  cmp r0,r29
ram:0007e18e  be 0x0007e1f2
ram:0007e190  mov 0xd8b64,r17
ram:0007e196  st.w r17,0x6d8[r29]
ram:0007e19a  st.w r0,0x6dc[r29]
ram:0007e19e  movea 0x188,r29,r6
ram:0007e1a2  mov 0x7e154,r9
ram:0007e1a8  st.w r0,0x0[sp]
ram:0007e1ac  st.w r0,0x4[sp]
ram:0007e1b0  mov 0x5,r7
ram:0007e1b2  movea 0x110,r0,r8
ram:0007e1b6  jarl 0x000b4ccc,lp
ram:0007e1ba  movea 0x148,r29,r6
ram:0007e1be  mov 0x7e132,r9
ram:0007e1c4  st.w r0,0x0[sp]
ram:0007e1c8  st.w r0,0x4[sp]
ram:0007e1cc  mov 0x4,r7
ram:0007e1ce  movea 0x10,r0,r8
ram:0007e1d2  jarl 0x000b4ccc,lp
ram:0007e1d6  mov 0xd8bf4,r16
ram:0007e1dc  st.w r16,0x0[r29]
ram:0007e1e0  st.w r0,0x8[r29]
ram:0007e1e4  andi 0x1,r28,r15
ram:0007e1e8  cmp r0,r15
ram:0007e1ea  be 0x0007e1f2
ram:0007e1ec  mov r29,r6
ram:0007e1ee  jarl 0x000b5428,lp
ram:0007e1f2  LAB_ram_0007e1f2: ld.w 0x10[sp],lp
ram:0007e1f6  ld.w 0x8[sp],r29
ram:0007e1fa  ld.w 0xc[sp],r28
ram:0007e1fe  addi 0x14,sp,sp
ram:0007e202  jmp [lp]
*/
