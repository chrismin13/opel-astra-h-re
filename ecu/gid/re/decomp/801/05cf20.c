// FUN_ram_0005cf20 @ ram:0005cf20  (84 bytes)

int FUN_ram_0005cf20(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0a20;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005cf20  add -0x8,sp
ram:0005cf22  st.w lp,0x4[sp]
ram:0005cf26  st.w r29,0x0[sp]
ram:0005cf2a  mov r6,r29
ram:0005cf2c  cmp r0,r29
ram:0005cf2e  bne 0x0005cf3e
ram:0005cf30  movea 0x68,r0,r6
ram:0005cf34  jarl 0x000b6166,lp
ram:0005cf38  mov r10,r29
ram:0005cf3a  cmp r0,r29
ram:0005cf3c  be 0x0005cf66
ram:0005cf3e  LAB_ram_0005cf3e: mov r29,r6
ram:0005cf40  jarl 0x00069136,lp
ram:0005cf44  mov 0xd0a20,r17
ram:0005cf4a  st.w r17,0x2c[r29]
ram:0005cf4e  mov 0x0,r10
ram:0005cf50  LAB_ram_0005cf50: mov r10,r16
ram:0005cf52  shl 0x2,r16
ram:0005cf54  add r29,r16
ram:0005cf56  st.w r0,0x30[r16]
ram:0005cf5a  add 0x1,r10
ram:0005cf5c  zxb r10
ram:0005cf5e  cmp 0xd,r10
ram:0005cf60  bc 0x0005cf50
ram:0005cf62  st.h r0,0x64[r29]
ram:0005cf66  LAB_ram_0005cf66: mov r29,r10
ram:0005cf68  ld.w 0x0[sp],r29
ram:0005cf6c  ld.w 0x4[sp],lp
ram:0005cf70  add 0x8,sp
ram:0005cf72  jmp [lp]
*/
