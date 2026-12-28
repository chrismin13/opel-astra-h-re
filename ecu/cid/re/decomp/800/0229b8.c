// tp_confirm @ ram:000229b8  (290 bytes)

/* ISO-TP: a frame has left; next one or finished */

void tp_confirm(int *param_1)

{
  uint uVar1;
  
  if (param_1[3] == 2) {
    if (param_1[4] == 3) {
      param_1[4] = 1;
      *(ushort *)((int)param_1 + 0x26) = *(ushort *)(*param_1 + 0xe) / 10;
    }
    else if (param_1[4] == 2) {
      param_1[4] = 0;
    }
    param_1[3] = 0;
  }
  else if (param_1[3] == 3) {
    param_1[3] = 0;
  }
  else if ((short)param_1[10] != 0) {
    uVar1 = param_1[2];
    if (9 < uVar1) {
      if (uVar1 == 10) {
        param_1[2] = 0;
        (**(code **)(*param_1 + 0x18))(0);
      }
      else if (uVar1 < 0xc) {
        param_1[2] = 2;
        *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 10) / 10;
      }
      else if (uVar1 == 0xc) {
        param_1[2] = 4;
        *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 10) / 10;
      }
      else if (uVar1 == 0xd) {
        param_1[2] = 3;
        *(char *)((int)param_1 + 0x33) = *(char *)((int)param_1 + 0x33) + '\x01';
        *(byte *)((int)param_1 + 0x31) = *(char *)((int)param_1 + 0x31) + 1U & 0xf;
        *(ushort *)((int)param_1 + 0x2a) = *(byte *)((int)param_1 + 0x36) / 10;
        *(ushort *)(param_1 + 10) = *(ushort *)(*param_1 + 8) / 10;
        tp_send_consecutive(param_1);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000229b8  add -0x4,sp
ram:000229ba  st.w lp,0x0[sp]
ram:000229be  mov r6,r9
ram:000229c0  ld.w 0xc[r9],r17
ram:000229c4  cmp 0x2,r17
ram:000229c6  bne 0x00022a00
ram:000229c8  ld.w 0x10[r9],r16
ram:000229cc  cmp 0x3,r16
ram:000229ce  bne 0x000229ee
ram:000229d0  mov 0x1,r15
ram:000229d2  st.w r15,0x10[r9]
ram:000229d6  ld.w 0x0[r9],r14
ram:000229da  mov 0xa,r12
ram:000229dc  ld.hu 0xe[r14],r11
ram:000229e0  mov r11,r13
ram:000229e2  divh r12,r13
ram:000229e4  mov r13,r10
ram:000229e6  zxh r10
ram:000229e8  st.h r10,0x26[r9]
ram:000229ec  br 0x000229fa
ram:000229ee  LAB_ram_000229ee: ld.w 0x10[r9],r17
ram:000229f2  cmp 0x2,r17
ram:000229f4  bne 0x000229fa
ram:000229f6  st.w r0,0x10[r9]
ram:000229fa  LAB_ram_000229fa: st.w r0,0xc[r9]
ram:000229fe  br 0x00022ad2
ram:00022a00  LAB_ram_00022a00: ld.w 0xc[r9],r16
ram:00022a04  cmp 0x3,r16
ram:00022a06  bne 0x00022a0e
ram:00022a08  st.w r0,0xc[r9]
ram:00022a0c  br 0x00022ad2
ram:00022a0e  LAB_ram_00022a0e: ld.hu 0x28[r9],r15
ram:00022a12  cmp r0,r15
ram:00022a14  be 0x00022ad2
ram:00022a16  ld.w 0x8[r9],r10
ram:00022a1a  cmp 0xa,r10
ram:00022a1c  bc 0x00022ad2
ram:00022a1e  be 0x00022a2c
ram:00022a20  cmp 0xc,r10
ram:00022a22  bc 0x00022a44
ram:00022a24  be 0x00022ab6
ram:00022a26  cmp 0xd,r10
ram:00022a28  be 0x00022a62
ram:00022a2a  br 0x00022ad2
ram:00022a2c  LAB_ram_00022a2c: st.w r0,0x8[r9]
ram:00022a30  ld.w 0x0[r9],r10
ram:00022a34  mov 0x0,r6
ram:00022a36  ld.w 0x18[r10],r14
ram:00022a3a  mov 0x22a42,lp
ram:00022a40  jmp [r14]
ram:00022a42  br 0x00022ad2
ram:00022a44  LAB_ram_00022a44: mov 0x2,r13
ram:00022a46  st.w r13,0x8[r9]
ram:00022a4a  ld.w 0x0[r9],r12
ram:00022a4e  mov 0xa,r10
ram:00022a50  ld.hu 0xa[r12],r17
ram:00022a54  mov r17,r11
ram:00022a56  divh r10,r11
ram:00022a58  mov r11,r16
ram:00022a5a  zxh r16
ram:00022a5c  st.h r16,0x28[r9]
ram:00022a60  br 0x00022ad2
ram:00022a62  LAB_ram_00022a62: mov 0x3,r15
ram:00022a64  st.w r15,0x8[r9]
ram:00022a68  ld.bu 0x33[r9],r14
ram:00022a6c  add 0x1,r14
ram:00022a6e  st.b r14,0x33[r9]
ram:00022a72  ld.bu 0x31[r9],r13
ram:00022a76  addi 0x1,r13,r12
ram:00022a7a  andi 0xf,r12,r11
ram:00022a7e  mov r11,r10
ram:00022a80  zxb r10
ram:00022a82  st.b r10,0x31[r9]
ram:00022a86  mov 0xa,r16
ram:00022a88  ld.bu 0x36[r9],r15
ram:00022a8c  mov r15,r17
ram:00022a8e  divh r16,r17
ram:00022a90  mov r17,r14
ram:00022a92  zxh r14
ram:00022a94  st.h r14,0x2a[r9]
ram:00022a98  ld.w 0x0[r9],r13
ram:00022a9c  mov 0xa,r11
ram:00022a9e  ld.hu 0x8[r13],r10
ram:00022aa2  mov r10,r12
ram:00022aa4  divh r11,r12
ram:00022aa6  mov r12,r17
ram:00022aa8  zxh r17
ram:00022aaa  st.h r17,0x28[r9]
ram:00022aae  mov r9,r6
ram:00022ab0  jarl 0x00022f64,lp
ram:00022ab4  br 0x00022ad2
ram:00022ab6  LAB_ram_00022ab6: mov 0x4,r16
ram:00022ab8  st.w r16,0x8[r9]
ram:00022abc  ld.w 0x0[r9],r15
ram:00022ac0  mov 0xa,r13
ram:00022ac2  ld.hu 0xa[r15],r12
ram:00022ac6  mov r12,r14
ram:00022ac8  divh r13,r14
ram:00022aca  mov r14,r11
ram:00022acc  zxh r11
ram:00022ace  st.h r11,0x28[r9]
ram:00022ad2  LAB_ram_00022ad2: ld.w 0x0[sp],lp
ram:00022ad6  add 0x4,sp
ram:00022ad8  jmp [lp]
*/
