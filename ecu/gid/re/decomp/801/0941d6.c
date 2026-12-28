// FUN_ram_000941d6 @ ram:000941d6  (138 bytes)

undefined4 FUN_ram_000941d6(int param_1,int param_2)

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
ram:000941d6  add -0x4,sp
ram:000941d8  mov 0x0,r10
ram:000941da  ld.w 0x4[r7],r17
ram:000941de  addi -0x81,r17,r0
ram:000941e2  bne 0x00094220
ram:000941e4  ld.hu 0x2394[r6],r16
ram:000941e8  st.h r16,0x2[sp]
ram:000941ec  ld.w 0xc[r7],r15
ram:000941f0  movea 0x2,sp,r13
ram:000941f4  addi 0x1,r13,r14
ram:000941f8  ld.bu 0x0[r14],r12
ram:000941fc  st.b r12,0x0[r15]
ram:00094200  ld.w 0xc[r7],r11
ram:00094204  add 0x1,r11
ram:00094206  ld.bu 0x2[sp],r10
ram:0009420a  st.b r10,0x0[r11]
ram:0009420e  ld.w 0xc[r7],r17
ram:00094212  add 0x2,r17
ram:00094214  ld.bu 0x2390[r6],r16
ram:00094218  st.b r16,0x0[r17]
ram:0009421c  mov 0x1,r10
ram:0009421e  br 0x00094254
ram:00094220  LAB_ram_00094220: ld.w 0x4[r7],r15
ram:00094224  addi -0x80,r15,r0
ram:00094228  bne 0x00094254
ram:0009422a  mov 0x4,r14
ram:0009422c  st.h r14,0x2[sp]
ram:00094230  ld.w 0xc[r7],r13
ram:00094234  movea 0x2,sp,r11
ram:00094238  addi 0x1,r11,r12
ram:0009423c  ld.bu 0x0[r12],r10
ram:00094240  st.b r10,0x0[r13]
ram:00094244  ld.w 0xc[r7],r17
ram:00094248  add 0x1,r17
ram:0009424a  ld.bu 0x2[sp],r16
ram:0009424e  st.b r16,0x0[r17]
ram:00094252  mov 0x1,r10
ram:00094254  LAB_ram_00094254: mov r10,r15
ram:00094256  mov r15,r11
ram:00094258  zxb r11
ram:0009425a  mov r11,r10
ram:0009425c  add 0x4,sp
ram:0009425e  jmp [lp]
*/
