// FUN_ram_00039200 @ ram:00039200  (124 bytes)

int FUN_ram_00039200(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x5148), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,200,0x68,FUN_ram_000391b8);
    iVar2 = 0;
    uVar1 = 0;
    do {
      *(int *)(uVar1 * 0x68 + param_1) = iVar2;
      iVar2 = uVar1 * 0x68 + param_1;
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 200);
    *(int *)(param_1 + 0x5140) = iVar2;
    *(undefined2 *)(param_1 + 0x5144) = 0;
    *(undefined2 *)(param_1 + 0x5146) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00039200  add -0x8,sp
ram:00039202  st.w lp,0x4[sp]
ram:00039206  st.w r29,0x0[sp]
ram:0003920a  mov r6,r29
ram:0003920c  cmp r0,r29
ram:0003920e  bne 0x00039220
ram:00039210  movea 0x5148,r0,r6
ram:00039214  jarl 0x000b52a6,lp
ram:00039218  mov r10,r11
ram:0003921a  mov r11,r29
ram:0003921c  cmp r0,r29
ram:0003921e  be 0x0003926c
ram:00039220  LAB_ram_00039220: mov r29,r6
ram:00039222  mov 0x391b8,r9
ram:00039228  movea 0xc8,r0,r7
ram:0003922c  movea 0x68,r0,r8
ram:00039230  jarl 0x000b4f18,lp
ram:00039234  mov 0x0,r13
ram:00039236  mov 0x0,r11
ram:00039238  LAB_ram_00039238: mov r11,r16
ram:0003923a  mul 0x68,r16,r0
ram:0003923e  mov r16,r17
ram:00039240  mov r17,r15
ram:00039242  add r29,r15
ram:00039244  st.w r13,0x0[r15]
ram:00039248  mov r11,r13
ram:0003924a  mul 0x68,r13,r0
ram:0003924e  mov r13,r14
ram:00039250  mov r14,r13
ram:00039252  add r29,r13
ram:00039254  add 0x1,r11
ram:00039256  zxh r11
ram:00039258  mov r11,r12
ram:0003925a  addi -0xc8,r12,r0
ram:0003925e  bnc 0x00039238
ram:00039260  st.w r13,0x5140[r29]
ram:00039264  st.h r0,0x5144[r29]
ram:00039268  st.h r0,0x5146[r29]
ram:0003926c  LAB_ram_0003926c: mov r29,r11
ram:0003926e  mov r11,r10
ram:00039270  ld.w 0x4[sp],lp
ram:00039274  ld.w 0x0[sp],r29
ram:00039278  add 0x8,sp
ram:0003927a  jmp [lp]
*/
