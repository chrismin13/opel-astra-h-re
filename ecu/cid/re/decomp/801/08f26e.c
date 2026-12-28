// CFuBase_UpdatePopup @ ram:0008f26e  (176 bytes)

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
ram:0008f26e  add -0x10,sp
ram:0008f270  st.w lp,0xc[sp]
ram:0008f274  st.w r28,0x8[sp]
ram:0008f278  st.w r29,0x4[sp]
ram:0008f27c  mov r6,r29
ram:0008f27e  mov 0x0,r10
ram:0008f280  mov 0x0,r28
ram:0008f282  ld.bu 0x54[r29],r17
ram:0008f286  cmp r0,r17
ram:0008f288  be 0x0008f304
ram:0008f28a  movea 0x1000,r0,r6
ram:0008f28e  jarl 0x0006d284,lp
ram:0008f292  mov r10,r11
ram:0008f294  st.w r11,0x0[sp]
ram:0008f298  ld.w 0x64[r29],r16
ram:0008f29c  cmp r0,r16
ram:0008f29e  be 0x0008f304
ram:0008f2a0  ld.w 0x0[sp],r15
ram:0008f2a4  cmp r0,r15
ram:0008f2a6  be 0x0008f304
ram:0008f2a8  mov 0x1,r28
ram:0008f2aa  ld.w 0x64[r29],r14
ram:0008f2ae  ld.w 0x0[r14],r14
ram:0008f2b2  addi 0x10,r14,r14
ram:0008f2b6  ld.h 0x0[r14],r12
ram:0008f2ba  ld.w 0x64[r29],r11
ram:0008f2be  mov r12,r13
ram:0008f2c0  add r11,r13
ram:0008f2c2  mov r13,r6
ram:0008f2c4  ld.w 0x0[sp],r10
ram:0008f2c8  ld.w 0x0[r10],r9
ram:0008f2cc  mov 0x9,r7
ram:0008f2ce  mov 0x0,r8
ram:0008f2d0  ld.w 0x4[r14],r17
ram:0008f2d4  mov 0x8f2dc,lp
ram:0008f2da  jmp [r17]
ram:0008f2dc  mov r10,r16
ram:0008f2de  cmp r0,r16
ram:0008f2e0  bnh 0x0008f2fa
ram:0008f2e2  ld.w 0x0[sp],r15
ram:0008f2e6  st.h r10,0x4[r15]
ram:0008f2ea  movea 0x0,sp,r7
ram:0008f2ee  movea 0x76,r0,r6
ram:0008f2f2  mov 0x4,r8
ram:0008f2f4  jarl 0x00039aae,lp
ram:0008f2f8  br 0x0008f304
ram:0008f2fa  LAB_ram_0008f2fa: mov r29,r6
ram:0008f2fc  ld.w 0x0[sp],r7
ram:0008f300  jarl 0x0008ffa2,lp
ram:0008f304  LAB_ram_0008f304: mov r28,r14
ram:0008f306  mov r14,r11
ram:0008f308  zxb r11
ram:0008f30a  mov r11,r10
ram:0008f30c  ld.w 0xc[sp],lp
ram:0008f310  ld.w 0x4[sp],r29
ram:0008f314  ld.w 0x8[sp],r28
ram:0008f318  addi 0x10,sp,sp
ram:0008f31c  jmp [lp]
*/
