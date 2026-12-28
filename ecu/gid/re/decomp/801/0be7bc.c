// FUN_ram_000be7bc @ ram:000be7bc  (86 bytes)

void FUN_ram_000be7bc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  for (; 0x1c < param_3; param_3 = param_3 + -0x20) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = param_2;
    param_1[3] = param_2;
    param_1[4] = param_2;
    param_1[5] = param_2;
    param_1[6] = param_2;
    param_1[7] = param_2;
    param_1 = param_1 + 8;
  }
  for (; 0 < param_3; param_3 = param_3 + -4) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:000be7bc  add -0x8,sp
ram:000be7be  st.w lp,0x4[sp]
ram:000be7c2  st.w r28,0x0[sp]
ram:000be7c6  mov sp,r28
ram:000be7c8  br 0x000be7f2
ram:000be7ca  LAB_ram_000be7ca: st.w r7,0x0[r6]
ram:000be7ce  st.w r7,0x4[r6]
ram:000be7d2  st.w r7,0x8[r6]
ram:000be7d6  st.w r7,0xc[r6]
ram:000be7da  st.w r7,0x10[r6]
ram:000be7de  st.w r7,0x14[r6]
ram:000be7e2  st.w r7,0x18[r6]
ram:000be7e6  st.w r7,0x1c[r6]
ram:000be7ea  addi 0x20,r6,r6
ram:000be7ee  addi -0x20,r8,r8
ram:000be7f2  LAB_ram_000be7f2: addi -0x1c,r8,r0
ram:000be7f6  bgt 0x000be7ca
ram:000be7f8  br 0x000be802
ram:000be7fa  LAB_ram_000be7fa: st.w r7,0x0[r6]
ram:000be7fe  add 0x4,r6
ram:000be800  add -0x4,r8
ram:000be802  LAB_ram_000be802: cmp r0,r8
ram:000be804  bgt 0x000be7fa
ram:000be806  ld.w 0x4[sp],lp
ram:000be80a  ld.w 0x0[sp],r28
ram:000be80e  add 0x8,sp
ram:000be810  jmp [lp]
*/
