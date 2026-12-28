// FUN_ram_0008427a @ ram:0008427a  (140 bytes)

void FUN_ram_0008427a(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b5b8c(param_1 + 0x10c,1,0x118,FUN_ram_00084190,0,0);
    FUN_ram_000b5b8c(param_1 + 0x36,3,0x110,FUN_ram_00084098,0,0);
    param_1[3] = &DAT_ram_000d9ddc;
    param_1[4] = 0;
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008427a  addi -0x14,sp,sp
ram:0008427e  st.w lp,0x10[sp]
ram:00084282  st.w r28,0xc[sp]
ram:00084286  st.w r29,0x8[sp]
ram:0008428a  mov r6,r29
ram:0008428c  mov r7,r28
ram:0008428e  cmp r0,r29
ram:00084290  be 0x000842f4
ram:00084292  movea 0x430,r29,r6
ram:00084296  mov 0x84190,r9
ram:0008429c  st.w r0,0x0[sp]
ram:000842a0  st.w r0,0x4[sp]
ram:000842a4  mov 0x1,r7
ram:000842a6  movea 0x118,r0,r8
ram:000842aa  jarl 0x000b5b8c,lp
ram:000842ae  movea 0xd8,r29,r6
ram:000842b2  mov 0x84098,r9
ram:000842b8  st.w r0,0x0[sp]
ram:000842bc  st.w r0,0x4[sp]
ram:000842c0  mov 0x3,r7
ram:000842c2  movea 0x110,r0,r8
ram:000842c6  jarl 0x000b5b8c,lp
ram:000842ca  mov 0xd9ddc,r17
ram:000842d0  st.w r17,0xc[r29]
ram:000842d4  st.w r0,0x10[r29]
ram:000842d8  mov 0xd9e6c,r16
ram:000842de  st.w r16,0x0[r29]
ram:000842e2  st.w r0,0x8[r29]
ram:000842e6  andi 0x1,r28,r15
ram:000842ea  cmp r0,r15
ram:000842ec  be 0x000842f4
ram:000842ee  mov r29,r6
ram:000842f0  jarl 0x000b62e8,lp
ram:000842f4  LAB_ram_000842f4: ld.w 0x10[sp],lp
ram:000842f8  ld.w 0x8[sp],r29
ram:000842fc  ld.w 0xc[sp],r28
ram:00084300  addi 0x14,sp,sp
ram:00084304  jmp [lp]
*/
