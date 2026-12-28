// FUN_ram_000a4428 @ ram:000a4428  (268 bytes)

void FUN_ram_000a4428(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  
  uStack_11 = param_3;
  if (*(int *)(param_1 + 4) == 6) {
    local_14 = 0x46;
    uStack_13 = 0;
    uStack_10 = *param_1;
    uStack_f = 0;
    uStack_12 = param_2;
    iVar1 = FUN_ram_0006e7f2(param_2,&uStack_c);
    if (iVar1 == 0) {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("SendKeyGroupFude: Could not map FU 0x%x to ECU node id",uStack_12);
    }
  }
  else {
    local_14 = 0x46;
    uStack_12 = 0;
    uStack_10 = *param_1;
    uStack_f = 0;
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_13 = param_2;
  }
  FUN_ram_0002ea64(DAT_ram_01041e08,8);
  log_printf("SendKeyGroupFude: KeyGroup FUDE [%x, %x, %x, %x, %x, %x] sent to node 0x%x",local_14,
             uStack_13,uStack_12,uStack_11,uStack_10,uStack_f,uStack_c);
  cs_post_message(0x78,&local_14,0xc);
  return;
}


/* ---- disassembly ----
ram:000a4428  addi -0x24,sp,sp
ram:000a442c  st.w lp,0x20[sp]
ram:000a4430  st.w r29,0x1c[sp]
ram:000a4434  mov r6,r11
ram:000a4436  mov r7,r12
ram:000a4438  movea 0x10,sp,r29
ram:000a443c  ld.w 0x4[r11],r17
ram:000a4440  cmp 0x6,r17
ram:000a4442  bne 0x000a449e
ram:000a4444  movea 0x46,r0,r16
ram:000a4448  st.b r16,0x0[r29]
ram:000a444c  st.b r0,0x1[r29]
ram:000a4450  mov r12,r15
ram:000a4452  zxb r15
ram:000a4454  st.b r15,0x2[r29]
ram:000a4458  mov r8,r14
ram:000a445a  zxb r14
ram:000a445c  st.b r14,0x3[r29]
ram:000a4460  ld.bu 0x0[r11],r13
ram:000a4464  st.b r13,0x4[r29]
ram:000a4468  st.b r0,0x5[r29]
ram:000a446c  ld.bu 0x2[r29],r12
ram:000a4470  mov r12,r6
ram:000a4472  movea 0x18,sp,r7
ram:000a4476  jarl 0x0006e7f2,lp
ram:000a447a  cmp r0,r10
ram:000a447c  bne 0x000a44ce
ram:000a447e  movhi 0x104,r0,r6
ram:000a4482  ld.w 0x1e08[r6],r6
ram:000a4486  mov 0x1,r7
ram:000a4488  jarl 0x0002ea64,lp
ram:000a448c  ld.bu 0x2[r29],r11
ram:000a4490  mov r11,r7
ram:000a4492  mov 0xdcf70,r6
ram:000a4498  jarl 0x0002eac0,lp
ram:000a449c  br 0x000a44ce
ram:000a449e  LAB_ram_000a449e: movea 0x46,r0,r10
ram:000a44a2  st.b r10,0x0[r29]
ram:000a44a6  mov r12,r17
ram:000a44a8  zxb r17
ram:000a44aa  st.b r17,0x1[r29]
ram:000a44ae  st.b r0,0x2[r29]
ram:000a44b2  mov r8,r16
ram:000a44b4  zxb r16
ram:000a44b6  st.b r16,0x3[r29]
ram:000a44ba  ld.bu 0x0[r11],r15
ram:000a44be  st.b r15,0x4[r29]
ram:000a44c2  st.b r0,0x5[r29]
ram:000a44c6  ld.w 0x4[r11],r14
ram:000a44ca  st.w r14,0x18[sp]
ram:000a44ce  LAB_ram_000a44ce: movhi 0x104,r0,r6
ram:000a44d2  ld.w 0x1e08[r6],r6
ram:000a44d6  mov 0x8,r7
ram:000a44d8  jarl 0x0002ea64,lp
ram:000a44dc  ld.bu 0x0[r29],r13
ram:000a44e0  mov r13,r7
ram:000a44e2  ld.bu 0x1[r29],r12
ram:000a44e6  mov r12,r8
ram:000a44e8  ld.bu 0x2[r29],r11
ram:000a44ec  mov r11,r9
ram:000a44ee  ld.bu 0x3[r29],r10
ram:000a44f2  st.w r10,0x0[sp]
ram:000a44f6  ld.bu 0x4[r29],r17
ram:000a44fa  st.w r17,0x4[sp]
ram:000a44fe  ld.bu 0x5[r29],r16
ram:000a4502  st.w r16,0x8[sp]
ram:000a4506  ld.w 0x18[sp],r15
ram:000a450a  st.w r15,0xc[sp]
ram:000a450e  mov 0xdcfa8,r6
ram:000a4514  jarl 0x0002eac0,lp
ram:000a4518  movea 0x10,sp,r7
ram:000a451c  movea 0x78,r0,r6
ram:000a4520  mov 0xc,r8
ram:000a4522  jarl 0x0003a250,lp
ram:000a4526  ld.w 0x20[sp],lp
ram:000a452a  ld.w 0x1c[sp],r29
ram:000a452e  addi 0x24,sp,sp
ram:000a4532  jmp [lp]
*/
