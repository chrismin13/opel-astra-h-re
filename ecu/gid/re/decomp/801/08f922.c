// FUN_ram_0008f922 @ ram:0008f922  (122 bytes)

undefined4 * FUN_ram_0008f922(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x90), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d9dc4;
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &DAT_ram_000d9e24;
    *(undefined1 *)(param_1 + 0x23) = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008f922  add -0x8,sp
ram:0008f924  st.w lp,0x4[sp]
ram:0008f928  st.w r29,0x0[sp]
ram:0008f92c  mov r7,r29
ram:0008f92e  zxb r29
ram:0008f930  cmp r0,r6
ram:0008f932  bne 0x0008f944
ram:0008f934  movea 0x90,r0,r6
ram:0008f938  jarl 0x000b6166,lp
ram:0008f93c  mov r10,r11
ram:0008f93e  mov r11,r6
ram:0008f940  cmp r0,r6
ram:0008f942  be 0x0008f98c
ram:0008f944  LAB_ram_0008f944: mov 0xd9dc4,r17
ram:0008f94a  st.w r17,0x0[r6]
ram:0008f94e  mov 0xd9ddc,r16
ram:0008f954  st.w r16,0x0[r6]
ram:0008f958  st.w r0,0x4[r6]
ram:0008f95c  st.b r0,0x8[r6]
ram:0008f960  mov 0x1,r15
ram:0008f962  st.b r15,0x9[r6]
ram:0008f966  st.b r0,0xa[r6]
ram:0008f96a  st.b r0,0xb[r6]
ram:0008f96e  st.b r0,0xc[r6]
ram:0008f972  st.b r0,0xd[r6]
ram:0008f976  st.b r0,0xe[r6]
ram:0008f97a  st.h r0,0x10[r6]
ram:0008f97e  mov 0xd9e24,r14
ram:0008f984  st.w r14,0x0[r6]
ram:0008f988  st.b r29,0x8c[r6]
ram:0008f98c  LAB_ram_0008f98c: mov r6,r11
ram:0008f98e  mov r11,r10
ram:0008f990  ld.w 0x4[sp],lp
ram:0008f994  ld.w 0x0[sp],r29
ram:0008f998  add 0x8,sp
ram:0008f99a  jmp [lp]
*/
