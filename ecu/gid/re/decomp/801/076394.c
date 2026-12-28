// FUN_ram_00076394 @ ram:00076394  (448 bytes)

void FUN_ram_00076394(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined2 uStack_16;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::DpidRequest()+++\n");
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0xe) {
      FUN_ram_0007be1e(param_1 + 200,0xe,param_3);
    }
    else if (param_2 == 0x10) {
      if ((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
          (*(int *)(param_1 + 0x30) == 7)) ||
         (((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)) ||
          ((iVar1 = FUN_ram_00071172(param_1), iVar1 == 0 || (*(int *)(param_1 + 0x30) == 8)))))) {
        *param_3 = 0;
        param_3[1] = 0;
      }
      else {
        uStack_16 = FUN_ram_000760c6(param_1);
        FUN_ram_00076a18(param_1,&uStack_16);
        *param_3 = (char)uStack_16;
        param_3[1] = (char)((ushort)uStack_16 >> 8);
      }
      iVar1 = FUN_ram_0007bf2c(param_1 + 0xf8);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xfe;
      }
      else {
        param_3[6] = param_3[6] | 1;
      }
      if (*(int *)(param_1 + 0xd0) == 1) {
        param_3[6] = param_3[6] | 2;
      }
      else {
        param_3[6] = param_3[6] & 0xfd;
      }
      iVar1 = FUN_ram_0007bfd0(param_1 + 0x100);
      if (iVar1 == 0) {
        param_3[6] = param_3[6] & 0xbf;
      }
      else {
        param_3[6] = param_3[6] | 0x40;
      }
    }
    else {
      FUN_ram_0002ea78(0xf,2);
      log_printf("IC: Unknown DPID id!\n");
    }
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("IC::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:00076394  addi -0x18,sp,sp
ram:00076398  st.w lp,0x14[sp]
ram:0007639c  st.w r26,0x10[sp]
ram:000763a0  st.w r27,0xc[sp]
ram:000763a4  st.w r28,0x8[sp]
ram:000763a8  st.w r29,0x4[sp]
ram:000763ac  mov r6,r28
ram:000763ae  mov r7,r26
ram:000763b0  mov r8,r29
ram:000763b2  mov 0xf,r6
ram:000763b4  movea 0x20,r0,r7
ram:000763b8  jarl 0x0002ea78,lp
ram:000763bc  mov 0xd4ee4,r6
ram:000763c2  jarl 0x0002eac0,lp
ram:000763c6  mov 0x1,r27
ram:000763c8  cmp r0,r29
ram:000763ca  bne 0x000763d0
ram:000763cc  jr 0x00076526
ram:000763d0  LAB_ram_000763d0: mov r26,r10
ram:000763d2  cmp 0xe,r10
ram:000763d4  bne 0x000763da
ram:000763d6  jr 0x00076506
ram:000763da  LAB_ram_000763da: movea 0x10,r0,r18
ram:000763de  cmp r18,r10
ram:000763e0  be 0x000763e6
ram:000763e2  jr 0x00076514
ram:000763e6  LAB_ram_000763e6: ld.w 0x30[r28],r17
ram:000763ea  cmp 0x4,r17
ram:000763ec  be 0x00076420
ram:000763ee  ld.w 0x30[r28],r16
ram:000763f2  cmp 0x5,r16
ram:000763f4  be 0x00076420
ram:000763f6  ld.w 0x30[r28],r15
ram:000763fa  cmp 0x7,r15
ram:000763fc  be 0x00076420
ram:000763fe  ld.w 0x30[r28],r14
ram:00076402  cmp r0,r14
ram:00076404  be 0x00076420
ram:00076406  ld.w 0x30[r28],r13
ram:0007640a  cmp 0x1,r13
ram:0007640c  be 0x00076420
ram:0007640e  mov r28,r6
ram:00076410  jarl 0x00071172,lp
ram:00076414  cmp r0,r10
ram:00076416  be 0x00076420
ram:00076418  ld.w 0x30[r28],r12
ram:0007641c  cmp 0x8,r12
ram:0007641e  bne 0x0007642e
ram:00076420  LAB_ram_00076420: st.b r0,0x0[r29]
ram:00076424  addi 0x1,r29,r11
ram:00076428  st.b r0,0x0[r11]
ram:0007642c  br 0x0007646a
ram:0007642e  LAB_ram_0007642e: mov r28,r6
ram:00076430  jarl 0x000760c6,lp
ram:00076434  st.h r10,0x2[sp]
ram:00076438  mov r28,r6
ram:0007643a  movea 0x2,sp,r7
ram:0007643e  jarl 0x00076a18,lp
ram:00076442  ld.hu 0x2[sp],r10
ram:00076446  andi 0xff,r10,r17
ram:0007644a  mov r17,r16
ram:0007644c  zxb r16
ram:0007644e  st.b r16,0x0[r29]
ram:00076452  addi 0x1,r29,r15
ram:00076456  ld.hu 0x2[sp],r14
ram:0007645a  mov r14,r13
ram:0007645c  sar 0x8,r13
ram:0007645e  andi 0xff,r13,r12
ram:00076462  mov r12,r11
ram:00076464  zxb r11
ram:00076466  st.b r11,0x0[r15]
ram:0007646a  LAB_ram_0007646a: mov 0x1,r27
ram:0007646c  movea 0xf8,r28,r6
ram:00076470  jarl 0x0007bf2c,lp
ram:00076474  cmp r0,r10
ram:00076476  be 0x0007648c
ram:00076478  mov r27,r10
ram:0007647a  mov r10,r17
ram:0007647c  addi 0x6,r29,r16
ram:00076480  ld.bu 0x0[r16],r15
ram:00076484  or r17,r15
ram:00076486  st.b r15,0x0[r16]
ram:0007648a  br 0x0007649e
ram:0007648c  LAB_ram_0007648c: mov r27,r14
ram:0007648e  not r14,r13
ram:00076490  addi 0x6,r29,r12
ram:00076494  ld.bu 0x0[r12],r11
ram:00076498  and r13,r11
ram:0007649a  st.b r11,0x0[r12]
ram:0007649e  LAB_ram_0007649e: mov 0x2,r27
ram:000764a0  ld.w 0xd0[r28],r10
ram:000764a4  cmp 0x1,r10
ram:000764a6  bne 0x000764bc
ram:000764a8  mov r27,r17
ram:000764aa  mov r17,r16
ram:000764ac  addi 0x6,r29,r15
ram:000764b0  ld.bu 0x0[r15],r14
ram:000764b4  or r16,r14
ram:000764b6  st.b r14,0x0[r15]
ram:000764ba  br 0x000764ce
ram:000764bc  LAB_ram_000764bc: mov r27,r13
ram:000764be  not r13,r12
ram:000764c0  addi 0x6,r29,r11
ram:000764c4  ld.bu 0x0[r11],r10
ram:000764c8  and r12,r10
ram:000764ca  st.b r10,0x0[r11]
ram:000764ce  LAB_ram_000764ce: movea 0x40,r0,r27
ram:000764d2  movea 0x100,r28,r6
ram:000764d6  jarl 0x0007bfd0,lp
ram:000764da  cmp r0,r10
ram:000764dc  be 0x000764f2
ram:000764de  mov r27,r17
ram:000764e0  mov r17,r16
ram:000764e2  addi 0x6,r29,r15
ram:000764e6  ld.bu 0x0[r15],r14
ram:000764ea  or r16,r14
ram:000764ec  st.b r14,0x0[r15]
ram:000764f0  br 0x00076526
ram:000764f2  LAB_ram_000764f2: mov r27,r13
ram:000764f4  not r13,r12
ram:000764f6  addi 0x6,r29,r11
ram:000764fa  ld.bu 0x0[r11],r10
ram:000764fe  and r12,r10
ram:00076500  st.b r10,0x0[r11]
ram:00076504  br 0x00076526
ram:00076506  LAB_ram_00076506: movea 0xc8,r28,r6
ram:0007650a  mov r26,r7
ram:0007650c  mov r29,r8
ram:0007650e  jarl 0x0007be1e,lp
ram:00076512  br 0x00076526
ram:00076514  LAB_ram_00076514: mov 0xf,r6
ram:00076516  mov 0x2,r7
ram:00076518  jarl 0x0002ea78,lp
ram:0007651c  mov 0xd4efc,r6
ram:00076522  jarl 0x0002eac0,lp
ram:00076526  LAB_ram_00076526: mov 0xf,r6
ram:00076528  movea 0x20,r0,r7
ram:0007652c  jarl 0x0002ea78,lp
ram:00076530  mov 0xd4f14,r6
ram:00076536  jarl 0x0002eac0,lp
ram:0007653a  ld.w 0x14[sp],lp
ram:0007653e  ld.w 0x4[sp],r29
ram:00076542  ld.w 0x8[sp],r28
ram:00076546  ld.w 0xc[sp],r27
ram:0007654a  ld.w 0x10[sp],r26
ram:0007654e  addi 0x18,sp,sp
ram:00076552  jmp [lp]
*/
