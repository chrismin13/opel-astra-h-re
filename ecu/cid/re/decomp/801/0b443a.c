// WM_CreateWindowAsChild @ ram:000b443a  (382 bytes)

/* Creates a window */

int WM_CreateWindowAsChild
              (short param_1,short param_2,int param_3,int param_4,short param_5,ushort param_6,
              undefined4 param_7,int param_8)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = (int)param_5;
  param_6 = param_6 | DAT_ram_010d5468;
  if ((iVar3 == 0) && (DAT_ram_010d546a != 0)) {
    iVar3 = (int)DAT_ram_010d5464;
  }
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  else if (iVar3 != 0) {
    psVar2 = (short *)GUI_ALLOC_h2p(iVar3);
    param_1 = param_1 + *psVar2;
    param_2 = param_2 + psVar2[1];
    if (param_3 == 0) {
      param_3 = ((int)psVar2[2] - (int)*psVar2) + 1;
    }
    if (param_4 == 0) {
      param_4 = ((int)psVar2[3] - (int)psVar2[1]) + 1;
    }
  }
  iVar1 = GUI_ALLOC_AllocZero(param_8 + 0x20);
  if (iVar1 != 0) {
    DAT_ram_010d546a = DAT_ram_010d546a + 1;
    psVar2 = (short *)GUI_ALLOC_h2p(iVar1);
    *psVar2 = param_1;
    psVar2[1] = param_2;
    psVar2[2] = (short)param_3 + param_1 + -1;
    psVar2[3] = (short)param_4 + param_2 + -1;
    *(undefined4 *)(psVar2 + 8) = param_7;
    psVar2[0xe] = psVar2[0xe] | param_6 & 0x3f8f;
    wm_add_to_list(iVar1);
    wm_insert_into_parent(iVar1,iVar3);
    if ((param_6 & 0x20) != 0) {
      WM_SelectWindow(iVar1);
    }
    if ((param_6 & 1) != 0) {
      DAT_ram_010d52a0 = DAT_ram_010d52a0 + 1;
    }
    if ((param_6 & 0x40) != 0) {
      WM_BringToTop(iVar1);
    }
    if ((param_6 & 2) != 0) {
      *(byte *)(psVar2 + 0xe) = *(byte *)(psVar2 + 0xe) | 2;
      WM_InvalidateWindow(iVar1);
    }
    wm_send_message_no_para(iVar1,1);
  }
  return (int)(short)iVar1;
}


/* ---- disassembly ----
ram:000b443a  addi -0x28,sp,sp
ram:000b443e  st.w lp,0x24[sp]
ram:000b4442  st.w r23,0x18[sp]
ram:000b4446  mov r6,r23
ram:000b4448  st.w r22,0x1c[sp]
ram:000b444c  mov r7,r22
ram:000b444e  st.w r25,0x10[sp]
ram:000b4452  mov r8,r25
ram:000b4454  st.w r24,0x14[sp]
ram:000b4458  mov r9,r24
ram:000b445a  st.w r21,0x20[sp]
ram:000b445e  st.w r26,0xc[sp]
ram:000b4462  st.w r27,0x8[sp]
ram:000b4466  st.w r29,0x0[sp]
ram:000b446a  movhi 0x10d,r0,r17
ram:000b446e  st.w r28,0x4[sp]
ram:000b4472  ld.h 0x5468[r17],r17
ram:000b4476  ld.h 0x2c[sp],r28
ram:000b447a  ld.w 0x30[sp],r21
ram:000b447e  ld.h 0x28[sp],r26
ram:000b4482  ld.w 0x34[sp],r29
ram:000b4486  or r17,r28
ram:000b4488  andi 0xffff,r28,r28
ram:000b448c  cmp r0,r26
ram:000b448e  bne 0x000b44a6
ram:000b4490  movhi 0x10d,r0,r14
ram:000b4494  ld.h 0x546a[r14],r14
ram:000b4498  andi 0xffff,r14,r0
ram:000b449c  be 0x000b44a6
ram:000b449e  movhi 0x10d,r0,r26
ram:000b44a2  ld.h 0x5464[r26],r26
ram:000b44a6  LAB_ram_000b44a6: cmp -0x1,r26
ram:000b44a8  bne 0x000b44ae
ram:000b44aa  mov 0x0,r26
ram:000b44ac  br 0x000b44e2
ram:000b44ae  LAB_ram_000b44ae: cmp r0,r26
ram:000b44b0  be 0x000b44e2
ram:000b44b2  mov r26,r6
ram:000b44b4  jarl 0x000b6354,lp
ram:000b44b8  mov r10,r11
ram:000b44ba  ld.h 0x0[r11],r12
ram:000b44be  ld.h 0x2[r11],r13
ram:000b44c2  add r12,r23
ram:000b44c4  add r13,r22
ram:000b44c6  cmp r0,r25
ram:000b44c8  bne 0x000b44d4
ram:000b44ca  ld.h 0x4[r11],r10
ram:000b44ce  sub r12,r10
ram:000b44d0  addi 0x1,r10,r25
ram:000b44d4  LAB_ram_000b44d4: cmp r0,r24
ram:000b44d6  bne 0x000b44e2
ram:000b44d8  ld.h 0x6[r11],r16
ram:000b44dc  sub r13,r16
ram:000b44de  addi 0x1,r16,r24
ram:000b44e2  LAB_ram_000b44e2: addi 0x20,r29,r6
ram:000b44e6  jarl 0x000b5dc8,lp
ram:000b44ea  mov r10,r29
ram:000b44ec  cmp r0,r29
ram:000b44ee  be 0x000b4584
ram:000b44f0  movhi 0x10d,r0,r10
ram:000b44f4  ld.h 0x546a[r10],r11
ram:000b44f8  mov r29,r6
ram:000b44fa  add 0x1,r11
ram:000b44fc  st.h r11,0x546a[r10]
ram:000b4500  jarl 0x000b6354,lp
ram:000b4504  mov r10,r27
ram:000b4506  st.h r23,0x0[r27]
ram:000b450a  st.h r22,0x2[r27]
ram:000b450e  add r23,r25
ram:000b4510  addi -0x1,r25,r16
ram:000b4514  st.h r16,0x4[r27]
ram:000b4518  add r22,r24
ram:000b451a  addi -0x1,r24,r14
ram:000b451e  ld.h 0x1c[r27],r17
ram:000b4522  st.h r14,0x6[r27]
ram:000b4526  st.w r21,0x10[r27]
ram:000b452a  andi 0x3f8f,r28,r11
ram:000b452e  or r11,r17
ram:000b4530  st.h r17,0x1c[r27]
ram:000b4534  mov r29,r6
ram:000b4536  jarl 0x000b3fe2,lp
ram:000b453a  mov r29,r6
ram:000b453c  mov r26,r7
ram:000b453e  jarl 0x000b4034,lp
ram:000b4542  andi 0x20,r28,r11
ram:000b4546  be 0x000b454e
ram:000b4548  mov r29,r6
ram:000b454a  jarl 0x000b40fe,lp
ram:000b454e  LAB_ram_000b454e: andi 0x1,r28,r14
ram:000b4552  be 0x000b4562
ram:000b4554  movhi 0x10d,r0,r10
ram:000b4558  ld.w 0x52a0[r10],r12
ram:000b455c  add 0x1,r12
ram:000b455e  st.w r12,0x52a0[r10]
ram:000b4562  LAB_ram_000b4562: andi 0x40,r28,r17
ram:000b4566  be 0x000b456e
ram:000b4568  mov r29,r6
ram:000b456a  jarl 0x000b574e,lp
ram:000b456e  LAB_ram_000b456e: shr 0x2,r28
ram:000b4570  bnc 0x000b457c
ram:000b4572  set1 0x1,0x1c[r27]
ram:000b4576  mov r29,r6
ram:000b4578  jarl 0x000b43c2,lp
ram:000b457c  LAB_ram_000b457c: mov r29,r6
ram:000b457e  mov 0x1,r7
ram:000b4580  jarl 0x000b4414,lp
ram:000b4584  LAB_ram_000b4584: ld.w 0x1c[sp],r22
ram:000b4588  ld.w 0x18[sp],r23
ram:000b458c  ld.w 0x24[sp],lp
ram:000b4590  mov r29,r10
ram:000b4592  ld.w 0x0[sp],r29
ram:000b4596  ld.w 0x4[sp],r28
ram:000b459a  ld.w 0x8[sp],r27
ram:000b459e  ld.w 0xc[sp],r26
ram:000b45a2  ld.w 0x10[sp],r25
ram:000b45a6  ld.w 0x14[sp],r24
ram:000b45aa  ld.w 0x20[sp],r21
ram:000b45ae  shl 0x10,r10
ram:000b45b0  sar 0x10,r10
ram:000b45b2  addi 0x28,sp,sp
ram:000b45b6  jmp [lp]
*/
