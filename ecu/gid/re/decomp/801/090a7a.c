// FUN_ram_00090a7a @ ram:00090a7a  (176 bytes)

undefined4 FUN_ram_00090a7a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_10;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x54) != '\0') {
    local_10 = (undefined4 *)FUN_ram_0006ea52(0x1000);
    if ((*(int *)(param_1 + 100) != 0) && (local_10 != (undefined4 *)0x0)) {
      uVar2 = 1;
      iVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 100) + 0x10) + *(int *)(param_1 + 100)
                         ,9,0,*local_10);
      if (iVar1 == 0) {
        FUN_ram_000917ae(param_1,local_10);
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
ram:00090a7a  add -0x10,sp
ram:00090a7c  st.w lp,0xc[sp]
ram:00090a80  st.w r28,0x8[sp]
ram:00090a84  st.w r29,0x4[sp]
ram:00090a88  mov r6,r29
ram:00090a8a  mov 0x0,r10
ram:00090a8c  mov 0x0,r28
ram:00090a8e  ld.bu 0x54[r29],r17
ram:00090a92  cmp r0,r17
ram:00090a94  be 0x00090b10
ram:00090a96  movea 0x1000,r0,r6
ram:00090a9a  jarl 0x0006ea52,lp
ram:00090a9e  mov r10,r11
ram:00090aa0  st.w r11,0x0[sp]
ram:00090aa4  ld.w 0x64[r29],r16
ram:00090aa8  cmp r0,r16
ram:00090aaa  be 0x00090b10
ram:00090aac  ld.w 0x0[sp],r15
ram:00090ab0  cmp r0,r15
ram:00090ab2  be 0x00090b10
ram:00090ab4  mov 0x1,r28
ram:00090ab6  ld.w 0x64[r29],r14
ram:00090aba  ld.w 0x0[r14],r14
ram:00090abe  addi 0x10,r14,r14
ram:00090ac2  ld.h 0x0[r14],r12
ram:00090ac6  ld.w 0x64[r29],r11
ram:00090aca  mov r12,r13
ram:00090acc  add r11,r13
ram:00090ace  mov r13,r6
ram:00090ad0  ld.w 0x0[sp],r10
ram:00090ad4  ld.w 0x0[r10],r9
ram:00090ad8  mov 0x9,r7
ram:00090ada  mov 0x0,r8
ram:00090adc  ld.w 0x4[r14],r17
ram:00090ae0  mov 0x90ae8,lp
ram:00090ae6  jmp [r17]
ram:00090ae8  mov r10,r16
ram:00090aea  cmp r0,r16
ram:00090aec  bnh 0x00090b06
ram:00090aee  ld.w 0x0[sp],r15
ram:00090af2  st.h r10,0x4[r15]
ram:00090af6  movea 0x0,sp,r7
ram:00090afa  movea 0x76,r0,r6
ram:00090afe  mov 0x4,r8
ram:00090b00  jarl 0x0003a250,lp
ram:00090b04  br 0x00090b10
ram:00090b06  LAB_ram_00090b06: mov r29,r6
ram:00090b08  ld.w 0x0[sp],r7
ram:00090b0c  jarl 0x000917ae,lp
ram:00090b10  LAB_ram_00090b10: mov r28,r14
ram:00090b12  mov r14,r11
ram:00090b14  zxb r11
ram:00090b16  mov r11,r10
ram:00090b18  ld.w 0xc[sp],lp
ram:00090b1c  ld.w 0x4[sp],r29
ram:00090b20  ld.w 0x8[sp],r28
ram:00090b24  addi 0x10,sp,sp
ram:00090b28  jmp [lp]
*/
