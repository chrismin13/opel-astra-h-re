// FUN_ram_00051aec @ ram:00051aec  (48 bytes)

int FUN_ram_00051aec(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  if (param_2 < 200) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *(undefined1 *)(param_2 * 0x78 + param_1 + 200);
    }
    iVar1 = param_2 * 0x78 + param_1 + 0xc9;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00051aec  zxh r7
ram:00051aee  addi -0xc8,r7,r0
ram:00051af2  bc 0x00051b18
ram:00051af4  cmp r0,r8
ram:00051af6  be 0x00051b08
ram:00051af8  mov r7,r16
ram:00051afa  mul 0x78,r16,r0
ram:00051afe  add r6,r16
ram:00051b00  ld.bu 0xc8[r16],r12
ram:00051b04  st.b r12,0x0[r8]
ram:00051b08  LAB_ram_00051b08: mul 0x78,r7,r0
ram:00051b0c  movea 0xc0,r6,r16
ram:00051b10  add r16,r7
ram:00051b12  movea 0x9,r7,r10
ram:00051b16  br 0x00051b1a
ram:00051b18  LAB_ram_00051b18: mov 0x0,r10
ram:00051b1a  LAB_ram_00051b1a: jmp [lp]
*/
