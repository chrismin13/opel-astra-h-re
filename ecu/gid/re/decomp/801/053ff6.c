// FUN_ram_00053ff6 @ ram:00053ff6  (48 bytes)

int FUN_ram_00053ff6(int param_1,uint param_2,undefined1 *param_3)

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
ram:00053ff6  zxh r7
ram:00053ff8  addi -0xc8,r7,r0
ram:00053ffc  bc 0x00054022
ram:00053ffe  cmp r0,r8
ram:00054000  be 0x00054012
ram:00054002  mov r7,r16
ram:00054004  mul 0x78,r16,r0
ram:00054008  add r6,r16
ram:0005400a  ld.bu 0xc8[r16],r12
ram:0005400e  st.b r12,0x0[r8]
ram:00054012  LAB_ram_00054012: mul 0x78,r7,r0
ram:00054016  movea 0xc0,r6,r16
ram:0005401a  add r16,r7
ram:0005401c  movea 0x9,r7,r10
ram:00054020  br 0x00054024
ram:00054022  LAB_ram_00054022: mov 0x0,r10
ram:00054024  LAB_ram_00054024: jmp [lp]
*/
