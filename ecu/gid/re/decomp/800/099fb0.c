// FUN_ram_00099fb0 @ ram:00099fb0  (188 bytes)

void FUN_ram_00099fb0(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00039cee();
  if (iVar1 == 0) {
    if (param_2 != '\0') {
      if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0x7c) == 0)) {
        FUN_ram_0009a0ae(param_1,param_1 + 0x80);
        *(undefined1 *)(param_1 + 0x52) = 1;
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                  ((int)*(short *)(**(int **)(param_1 + 0x7c) + 0x18) + *(int *)(param_1 + 0x7c));
        iVar1 = FUN_ram_0008fdd8(param_1,*(undefined4 *)(param_1 + 0x7c),0);
        if (iVar1 == 0) {
          uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
          FUN_ram_0002ed06(uVar2,1);
          log_printf("Could not build screen\n");
        }
      }
    }
  }
  else if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  else {
    FUN_ram_0009a0ae(param_1,param_1 + 0x62e8);
  }
  return;
}


/* ---- disassembly ----
ram:00099fb0  add -0xc,sp
ram:00099fb2  st.w lp,0x8[sp]
ram:00099fb6  st.w r28,0x4[sp]
ram:00099fba  st.w r29,0x0[sp]
ram:00099fbe  mov r6,r29
ram:00099fc0  mov r7,r28
ram:00099fc2  zxb r28
ram:00099fc4  jarl 0x00039cee,lp
ram:00099fc8  cmp r0,r10
ram:00099fca  be 0x00099fe4
ram:00099fcc  mov r28,r17
ram:00099fce  cmp r0,r17
ram:00099fd0  be 0x00099fde
ram:00099fd2  mov r29,r6
ram:00099fd4  movea 0x62e8,r29,r7
ram:00099fd8  jarl 0x0009a0ae,lp
ram:00099fdc  br 0x0009a05c
ram:00099fde  LAB_ram_00099fde: st.w r0,0x7c[r29]
ram:00099fe2  br 0x0009a05c
ram:00099fe4  LAB_ram_00099fe4: mov r28,r16
ram:00099fe6  cmp r0,r16
ram:00099fe8  be 0x0009a05c
ram:00099fea  ld.bu 0x52[r29],r15
ram:00099fee  cmp r0,r15
ram:00099ff0  be 0x0009a04c
ram:00099ff2  ld.w 0x7c[r29],r14
ram:00099ff6  cmp r0,r14
ram:00099ff8  be 0x0009a04c
ram:00099ffa  ld.w 0x7c[r29],r13
ram:00099ffe  ld.w 0x0[r13],r13
ram:0009a002  addi 0x18,r13,r13
ram:0009a006  ld.h 0x0[r13],r11
ram:0009a00a  ld.w 0x7c[r29],r10
ram:0009a00e  mov r11,r12
ram:0009a010  add r10,r12
ram:0009a012  mov r12,r6
ram:0009a014  ld.w 0x4[r13],r17
ram:0009a018  mov 0x9a020,lp
ram:0009a01e  jmp [r17]
ram:0009a020  mov r29,r6
ram:0009a022  ld.w 0x7c[r29],r7
ram:0009a026  mov 0x0,r8
ram:0009a028  jarl 0x0008fdd8,lp
ram:0009a02c  cmp r0,r10
ram:0009a02e  bne 0x0009a05c
ram:0009a030  ld.w 0x5c[r29],r6
ram:0009a034  jarl 0x0002ec72,lp
ram:0009a038  mov r10,r6
ram:0009a03a  mov 0x1,r7
ram:0009a03c  jarl 0x0002ed06,lp
ram:0009a040  mov 0xd9cd8,r6
ram:0009a046  jarl 0x0002ed62,lp
ram:0009a04a  br 0x0009a05c
ram:0009a04c  LAB_ram_0009a04c: mov r29,r6
ram:0009a04e  movea 0x80,r29,r7
ram:0009a052  jarl 0x0009a0ae,lp
ram:0009a056  mov 0x1,r16
ram:0009a058  st.b r16,0x52[r29]
ram:0009a05c  LAB_ram_0009a05c: ld.w 0x8[sp],lp
ram:0009a060  ld.w 0x0[sp],r29
ram:0009a064  ld.w 0x4[sp],r28
ram:0009a068  add 0xc,sp
ram:0009a06a  jmp [lp]
*/
