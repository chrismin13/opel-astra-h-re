// FUN_ram_00059620 @ ram:00059620  (84 bytes)

int FUN_ram_00059620(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x68), param_1 != 0)) {
    FUN_ram_000690fc(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cece0;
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
ram:00059620  add -0x8,sp
ram:00059622  st.w lp,0x4[sp]
ram:00059626  st.w r29,0x0[sp]
ram:0005962a  mov r6,r29
ram:0005962c  cmp r0,r29
ram:0005962e  bne 0x0005963e
ram:00059630  movea 0x68,r0,r6
ram:00059634  jarl 0x000b52a6,lp
ram:00059638  mov r10,r29
ram:0005963a  cmp r0,r29
ram:0005963c  be 0x00059666
ram:0005963e  LAB_ram_0005963e: mov r29,r6
ram:00059640  jarl 0x000690fc,lp
ram:00059644  mov 0xcece0,r17
ram:0005964a  st.w r17,0x2c[r29]
ram:0005964e  mov 0x0,r10
ram:00059650  LAB_ram_00059650: mov r10,r16
ram:00059652  shl 0x2,r16
ram:00059654  add r29,r16
ram:00059656  st.w r0,0x30[r16]
ram:0005965a  add 0x1,r10
ram:0005965c  zxb r10
ram:0005965e  cmp 0xd,r10
ram:00059660  bc 0x00059650
ram:00059662  st.h r0,0x64[r29]
ram:00059666  LAB_ram_00059666: mov r29,r10
ram:00059668  ld.w 0x0[sp],r29
ram:0005966c  ld.w 0x4[sp],lp
ram:00059670  add 0x8,sp
ram:00059672  jmp [lp]
*/
