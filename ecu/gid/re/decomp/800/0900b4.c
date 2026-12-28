// FUN_ram_000900b4 @ ram:000900b4  (176 bytes)

undefined4 FUN_ram_000900b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_10;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x54) != '\0') {
    local_10 = (undefined4 *)FUN_ram_0006e996(0x1000);
    if ((*(int *)(param_1 + 100) != 0) && (local_10 != (undefined4 *)0x0)) {
      uVar2 = 1;
      iVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 100) + 0x10) + *(int *)(param_1 + 100)
                         ,9,0,*local_10);
      if (iVar1 == 0) {
        FUN_ram_00090de8(param_1,local_10);
      }
      else {
        *(short *)(local_10 + 1) = (short)iVar1;
        cs_post_message(0x76,&local_10,4);
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000900b4  add -0x10,sp
ram:000900b6  st.w lp,0xc[sp]
ram:000900ba  st.w r28,0x8[sp]
ram:000900be  st.w r29,0x4[sp]
ram:000900c2  mov r6,r29
ram:000900c4  mov 0x0,r10
ram:000900c6  mov 0x0,r28
ram:000900c8  ld.bu 0x54[r29],r17
ram:000900cc  cmp r0,r17
ram:000900ce  be 0x0009014a
ram:000900d0  movea 0x1000,r0,r6
ram:000900d4  jarl 0x0006e996,lp
ram:000900d8  mov r10,r11
ram:000900da  st.w r11,0x0[sp]
ram:000900de  ld.w 0x64[r29],r16
ram:000900e2  cmp r0,r16
ram:000900e4  be 0x0009014a
ram:000900e6  ld.w 0x0[sp],r15
ram:000900ea  cmp r0,r15
ram:000900ec  be 0x0009014a
ram:000900ee  mov 0x1,r28
ram:000900f0  ld.w 0x64[r29],r14
ram:000900f4  ld.w 0x0[r14],r14
ram:000900f8  addi 0x10,r14,r14
ram:000900fc  ld.h 0x0[r14],r12
ram:00090100  ld.w 0x64[r29],r11
ram:00090104  mov r12,r13
ram:00090106  add r11,r13
ram:00090108  mov r13,r6
ram:0009010a  ld.w 0x0[sp],r10
ram:0009010e  ld.w 0x0[r10],r9
ram:00090112  mov 0x9,r7
ram:00090114  mov 0x0,r8
ram:00090116  ld.w 0x4[r14],r17
ram:0009011a  mov 0x90122,lp
ram:00090120  jmp [r17]
ram:00090122  mov r10,r16
ram:00090124  cmp r0,r16
ram:00090126  bnh 0x00090140
ram:00090128  ld.w 0x0[sp],r15
ram:0009012c  st.h r10,0x4[r15]
ram:00090130  movea 0x0,sp,r7
ram:00090134  movea 0x76,r0,r6
ram:00090138  mov 0x4,r8
ram:0009013a  jarl 0x0003a4e6,lp
ram:0009013e  br 0x0009014a
ram:00090140  LAB_ram_00090140: mov r29,r6
ram:00090142  ld.w 0x0[sp],r7
ram:00090146  jarl 0x00090de8,lp
ram:0009014a  LAB_ram_0009014a: mov r28,r14
ram:0009014c  mov r14,r11
ram:0009014e  zxb r11
ram:00090150  mov r11,r10
ram:00090152  ld.w 0xc[sp],lp
ram:00090156  ld.w 0x4[sp],r29
ram:0009015a  ld.w 0x8[sp],r28
ram:0009015e  addi 0x10,sp,sp
ram:00090162  jmp [lp]
*/
