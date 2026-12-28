// FUN_ram_00093810 @ ram:00093810  (138 bytes)

undefined4 FUN_ram_00093810(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0x81) {
    uVar1 = *(undefined2 *)(param_1 + 0x2394);
    local_1 = (undefined1)((ushort)uVar1 >> 8);
    **(undefined1 **)(param_2 + 0xc) = local_1;
    uStack_2 = (undefined1)uVar1;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x2390);
    uVar2 = 1;
  }
  else if (*(int *)(param_2 + 4) == 0x80) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 4;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00093810  add -0x4,sp
ram:00093812  mov 0x0,r10
ram:00093814  ld.w 0x4[r7],r17
ram:00093818  addi -0x81,r17,r0
ram:0009381c  bne 0x0009385a
ram:0009381e  ld.hu 0x2394[r6],r16
ram:00093822  st.h r16,0x2[sp]
ram:00093826  ld.w 0xc[r7],r15
ram:0009382a  movea 0x2,sp,r13
ram:0009382e  addi 0x1,r13,r14
ram:00093832  ld.bu 0x0[r14],r12
ram:00093836  st.b r12,0x0[r15]
ram:0009383a  ld.w 0xc[r7],r11
ram:0009383e  add 0x1,r11
ram:00093840  ld.bu 0x2[sp],r10
ram:00093844  st.b r10,0x0[r11]
ram:00093848  ld.w 0xc[r7],r17
ram:0009384c  add 0x2,r17
ram:0009384e  ld.bu 0x2390[r6],r16
ram:00093852  st.b r16,0x0[r17]
ram:00093856  mov 0x1,r10
ram:00093858  br 0x0009388e
ram:0009385a  LAB_ram_0009385a: ld.w 0x4[r7],r15
ram:0009385e  addi -0x80,r15,r0
ram:00093862  bne 0x0009388e
ram:00093864  mov 0x4,r14
ram:00093866  st.h r14,0x2[sp]
ram:0009386a  ld.w 0xc[r7],r13
ram:0009386e  movea 0x2,sp,r11
ram:00093872  addi 0x1,r11,r12
ram:00093876  ld.bu 0x0[r12],r10
ram:0009387a  st.b r10,0x0[r13]
ram:0009387e  ld.w 0xc[r7],r17
ram:00093882  add 0x1,r17
ram:00093884  ld.bu 0x2[sp],r16
ram:00093888  st.b r16,0x0[r17]
ram:0009388c  mov 0x1,r10
ram:0009388e  LAB_ram_0009388e: mov r10,r15
ram:00093890  mov r15,r11
ram:00093892  zxb r11
ram:00093894  mov r11,r10
ram:00093896  add 0x4,sp
ram:00093898  jmp [lp]
*/
