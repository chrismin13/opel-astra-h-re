// CFuBase_UpdatePopup @ ram:0008e7c0  (176 bytes)

/* Sends only the changed popup items */

undefined4 CFuBase_UpdatePopup(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_10;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x54) != '\0') {
    local_10 = (undefined4 *)FuRuCom_GetBuffer(0x1000);
    if ((*(int *)(param_1 + 100) != 0) && (local_10 != (undefined4 *)0x0)) {
      uVar2 = 1;
      iVar1 = (**(code **)(**(int **)(param_1 + 100) + 0x14))
                        ((int)*(short *)(**(int **)(param_1 + 100) + 0x10) + *(int *)(param_1 + 100)
                         ,9,0,*local_10);
      if (iVar1 == 0) {
        CFuBase_ReleaseBuffer(param_1,local_10);
      }
      else {
        *(short *)(local_10 + 1) = (short)iVar1;
        cs_call_subscribers(0x76,&local_10,4);
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0008e7c0  add -0x10,sp
ram:0008e7c2  st.w lp,0xc[sp]
ram:0008e7c6  st.w r28,0x8[sp]
ram:0008e7ca  st.w r29,0x4[sp]
ram:0008e7ce  mov r6,r29
ram:0008e7d0  mov 0x0,r10
ram:0008e7d2  mov 0x0,r28
ram:0008e7d4  ld.bu 0x54[r29],r17
ram:0008e7d8  cmp r0,r17
ram:0008e7da  be 0x0008e856
ram:0008e7dc  movea 0x1000,r0,r6
ram:0008e7e0  jarl 0x0006d0e0,lp
ram:0008e7e4  mov r10,r11
ram:0008e7e6  st.w r11,0x0[sp]
ram:0008e7ea  ld.w 0x64[r29],r16
ram:0008e7ee  cmp r0,r16
ram:0008e7f0  be 0x0008e856
ram:0008e7f2  ld.w 0x0[sp],r15
ram:0008e7f6  cmp r0,r15
ram:0008e7f8  be 0x0008e856
ram:0008e7fa  mov 0x1,r28
ram:0008e7fc  ld.w 0x64[r29],r14
ram:0008e800  ld.w 0x0[r14],r14
ram:0008e804  addi 0x10,r14,r14
ram:0008e808  ld.h 0x0[r14],r12
ram:0008e80c  ld.w 0x64[r29],r11
ram:0008e810  mov r12,r13
ram:0008e812  add r11,r13
ram:0008e814  mov r13,r6
ram:0008e816  ld.w 0x0[sp],r10
ram:0008e81a  ld.w 0x0[r10],r9
ram:0008e81e  mov 0x9,r7
ram:0008e820  mov 0x0,r8
ram:0008e822  ld.w 0x4[r14],r17
ram:0008e826  mov 0x8e82e,lp
ram:0008e82c  jmp [r17]
ram:0008e82e  mov r10,r16
ram:0008e830  cmp r0,r16
ram:0008e832  bnh 0x0008e84c
ram:0008e834  ld.w 0x0[sp],r15
ram:0008e838  st.h r10,0x4[r15]
ram:0008e83c  movea 0x0,sp,r7
ram:0008e840  movea 0x76,r0,r6
ram:0008e844  mov 0x4,r8
ram:0008e846  jarl 0x00039a90,lp
ram:0008e84a  br 0x0008e856
ram:0008e84c  LAB_ram_0008e84c: mov r29,r6
ram:0008e84e  ld.w 0x0[sp],r7
ram:0008e852  jarl 0x0008f4f4,lp
ram:0008e856  LAB_ram_0008e856: mov r28,r14
ram:0008e858  mov r14,r11
ram:0008e85a  zxb r11
ram:0008e85c  mov r11,r10
ram:0008e85e  ld.w 0xc[sp],lp
ram:0008e862  ld.w 0x4[sp],r29
ram:0008e866  ld.w 0x8[sp],r28
ram:0008e86a  addi 0x10,sp,sp
ram:0008e86e  jmp [lp]
*/
