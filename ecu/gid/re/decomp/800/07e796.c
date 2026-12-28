// FUN_ram_0007e796 @ ram:0007e796  (140 bytes)

void FUN_ram_0007e796(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d8b64;
    param_1[0x1b7] = 0;
    FUN_ram_000b4ccc(param_1 + 0x62,5,0x110,FUN_ram_0007e772,0,0);
    FUN_ram_000b4ccc(param_1 + 0x52,4,0x10,FUN_ram_0007e750,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007e796  addi -0x14,sp,sp
ram:0007e79a  st.w lp,0x10[sp]
ram:0007e79e  st.w r28,0xc[sp]
ram:0007e7a2  st.w r29,0x8[sp]
ram:0007e7a6  mov r6,r29
ram:0007e7a8  mov r7,r28
ram:0007e7aa  cmp r0,r29
ram:0007e7ac  be 0x0007e810
ram:0007e7ae  mov 0xd8b64,r17
ram:0007e7b4  st.w r17,0x6d8[r29]
ram:0007e7b8  st.w r0,0x6dc[r29]
ram:0007e7bc  movea 0x188,r29,r6
ram:0007e7c0  mov 0x7e772,r9
ram:0007e7c6  st.w r0,0x0[sp]
ram:0007e7ca  st.w r0,0x4[sp]
ram:0007e7ce  mov 0x5,r7
ram:0007e7d0  movea 0x110,r0,r8
ram:0007e7d4  jarl 0x000b4ccc,lp
ram:0007e7d8  movea 0x148,r29,r6
ram:0007e7dc  mov 0x7e750,r9
ram:0007e7e2  st.w r0,0x0[sp]
ram:0007e7e6  st.w r0,0x4[sp]
ram:0007e7ea  mov 0x4,r7
ram:0007e7ec  movea 0x10,r0,r8
ram:0007e7f0  jarl 0x000b4ccc,lp
ram:0007e7f4  mov 0xd8bf4,r16
ram:0007e7fa  st.w r16,0x0[r29]
ram:0007e7fe  st.w r0,0x8[r29]
ram:0007e802  andi 0x1,r28,r15
ram:0007e806  cmp r0,r15
ram:0007e808  be 0x0007e810
ram:0007e80a  mov r29,r6
ram:0007e80c  jarl 0x000b5428,lp
ram:0007e810  LAB_ram_0007e810: ld.w 0x10[sp],lp
ram:0007e814  ld.w 0x8[sp],r29
ram:0007e818  ld.w 0xc[sp],r28
ram:0007e81c  addi 0x14,sp,sp
ram:0007e820  jmp [lp]
*/
