// FUN_ram_00051c0e @ ram:00051c0e  (48 bytes)

int FUN_ram_00051c0e(int param_1,uint param_2,undefined1 *param_3)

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
ram:00051c0e  zxh r7
ram:00051c10  addi -0xc8,r7,r0
ram:00051c14  bc 0x00051c3a
ram:00051c16  cmp r0,r8
ram:00051c18  be 0x00051c2a
ram:00051c1a  mov r7,r16
ram:00051c1c  mul 0x78,r16,r0
ram:00051c20  add r6,r16
ram:00051c22  ld.bu 0xc8[r16],r12
ram:00051c26  st.b r12,0x0[r8]
ram:00051c2a  LAB_ram_00051c2a: mul 0x78,r7,r0
ram:00051c2e  movea 0xc0,r6,r16
ram:00051c32  add r16,r7
ram:00051c34  movea 0x9,r7,r10
ram:00051c38  br 0x00051c3c
ram:00051c3a  LAB_ram_00051c3a: mov 0x0,r10
ram:00051c3c  LAB_ram_00051c3c: jmp [lp]
*/
