// FUN_ram_00090008 @ ram:00090008  (172 bytes)

undefined4 FUN_ram_00090008(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *local_14;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x54) != '\0') {
    *(int **)(param_1 + 100) = param_2;
    local_14 = (undefined4 *)FUN_ram_0006e996(0x1000);
    if ((param_2 != (int *)0x0) && (local_14 != (undefined4 *)0x0)) {
      uVar2 = 1;
      uVar1 = (**(code **)(*param_2 + 0x14))
                        ((int)*(short *)(*param_2 + 0x10) + (int)param_2,8,0,*local_14);
      *(undefined2 *)(local_14 + 1) = uVar1;
      cs_post_message(0x76,&local_14,4);
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00090008  addi -0x14,sp,sp
ram:0009000c  st.w lp,0x10[sp]
ram:00090010  st.w r27,0xc[sp]
ram:00090014  st.w r28,0x8[sp]
ram:00090018  st.w r29,0x4[sp]
ram:0009001c  mov r6,r10
ram:0009001e  mov r7,r28
ram:00090020  mov 0x0,r29
ram:00090022  mov 0x0,r27
ram:00090024  ld.bu 0x54[r10],r17
ram:00090028  cmp r0,r17
ram:0009002a  be 0x00090096
ram:0009002c  st.w r28,0x64[r10]
ram:00090030  movea 0x1000,r0,r6
ram:00090034  jarl 0x0006e996,lp
ram:00090038  mov r10,r11
ram:0009003a  st.w r11,0x0[sp]
ram:0009003e  cmp r0,r28
ram:00090040  be 0x00090096
ram:00090042  ld.w 0x0[sp],r16
ram:00090046  cmp r0,r16
ram:00090048  be 0x00090096
ram:0009004a  mov 0x1,r27
ram:0009004c  ld.w 0x0[r28],r10
ram:00090050  addi 0x10,r10,r10
ram:00090054  ld.h 0x0[r10],r14
ram:00090058  mov r14,r15
ram:0009005a  add r28,r15
ram:0009005c  mov r15,r6
ram:0009005e  ld.w 0x0[sp],r13
ram:00090062  ld.w 0x0[r13],r11
ram:00090066  mov r29,r12
ram:00090068  add r11,r12
ram:0009006a  mov r12,r9
ram:0009006c  mov 0x8,r7
ram:0009006e  mov 0x0,r8
ram:00090070  ld.w 0x4[r10],r10
ram:00090074  mov 0x9007c,lp
ram:0009007a  jmp [r10]
ram:0009007c  add r10,r29
ram:0009007e  zxh r29
ram:00090080  ld.w 0x0[sp],r17
ram:00090084  st.h r29,0x4[r17]
ram:00090088  movea 0x0,sp,r7
ram:0009008c  movea 0x76,r0,r6
ram:00090090  mov 0x4,r8
ram:00090092  jarl 0x0003a4e6,lp
ram:00090096  LAB_ram_00090096: mov r27,r16
ram:00090098  mov r16,r11
ram:0009009a  zxb r11
ram:0009009c  mov r11,r10
ram:0009009e  ld.w 0x10[sp],lp
ram:000900a2  ld.w 0x4[sp],r29
ram:000900a6  ld.w 0x8[sp],r28
ram:000900aa  ld.w 0xc[sp],r27
ram:000900ae  addi 0x14,sp,sp
ram:000900b2  jmp [lp]
*/
