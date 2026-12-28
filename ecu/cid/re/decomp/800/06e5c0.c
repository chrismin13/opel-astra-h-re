// FuRuCom_FudeSentNode7 @ ram:0006e5c0  (316 bytes)

/* Same for node 7 */

void FuRuCom_FudeSentNode7(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010826bc)[DAT_ram_010826e8] != 0) {
    FuRuCom_ReleaseBuffer((&DAT_ram_010826bc)[DAT_ram_010826e8]);
    (&DAT_ram_010826bc)[DAT_ram_010826e8] = 0;
    *(undefined4 *)(&DAT_ram_010826d4 + (uint)DAT_ram_010826e8 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010826bc)[uVar1] != 0) {
      DAT_ram_010826e8 = (byte)uVar1;
      DAT_ram_01082700 = *(undefined4 *)(&DAT_ram_010826bc)[uVar1];
      DAT_ram_01082704 = *(undefined2 *)((&DAT_ram_010826bc)[uVar1] + 4);
      DAT_ram_010826fc = *(undefined2 *)((&DAT_ram_010826bc)[uVar1] + 4);
      tp_send(&DAT_ram_0110067c,&DAT_ram_010826fc);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006e5c0  add -0x4,sp
ram:0006e5c2  st.w lp,0x0[sp]
ram:0006e5c6  movhi 0x108,r0,r15
ram:0006e5ca  ld.bu 0x26e8[r15],r15
ram:0006e5ce  mov r15,r16
ram:0006e5d0  shl 0x2,r16
ram:0006e5d2  mov r16,r17
ram:0006e5d4  mov 0x10826bc,r13
ram:0006e5da  mov r17,r14
ram:0006e5dc  add r13,r14
ram:0006e5de  ld.w 0x0[r14],r12
ram:0006e5e2  cmp r0,r12
ram:0006e5e4  be 0x0006e63e
ram:0006e5e6  movhi 0x108,r0,r17
ram:0006e5ea  ld.bu 0x26e8[r17],r17
ram:0006e5ee  mov r17,r10
ram:0006e5f0  shl 0x2,r10
ram:0006e5f2  mov r10,r11
ram:0006e5f4  mov 0x10826bc,r15
ram:0006e5fa  mov r11,r16
ram:0006e5fc  add r15,r16
ram:0006e5fe  ld.w 0x0[r16],r6
ram:0006e602  jarl 0x0006d158,lp
ram:0006e606  movhi 0x108,r0,r12
ram:0006e60a  ld.bu 0x26e8[r12],r12
ram:0006e60e  mov r12,r13
ram:0006e610  shl 0x2,r13
ram:0006e612  mov r13,r14
ram:0006e614  mov 0x10826bc,r10
ram:0006e61a  mov r14,r11
ram:0006e61c  add r10,r11
ram:0006e61e  st.w r0,0x0[r11]
ram:0006e622  movhi 0x108,r0,r15
ram:0006e626  ld.bu 0x26e8[r15],r15
ram:0006e62a  mov r15,r16
ram:0006e62c  shl 0x2,r16
ram:0006e62e  mov r16,r17
ram:0006e630  mov 0x10826d4,r13
ram:0006e636  mov r17,r14
ram:0006e638  add r13,r14
ram:0006e63a  st.w r0,0x0[r14]
ram:0006e63e  LAB_ram_0006e63e: mov 0x0,r13
ram:0006e640  LAB_ram_0006e640: mov r13,r11
ram:0006e642  shl 0x2,r11
ram:0006e644  mov r11,r12
ram:0006e646  mov 0x10826bc,r17
ram:0006e64c  mov r12,r10
ram:0006e64e  add r17,r10
ram:0006e650  ld.w 0x0[r10],r16
ram:0006e654  cmp r0,r16
ram:0006e656  be 0x0006e6ea
ram:0006e658  movhi 0x108,r0,r1
ram:0006e65c  st.b r13,0x26e8[r1]
ram:0006e660  movhi 0x108,r0,r13
ram:0006e664  ld.bu 0x26e8[r13],r13
ram:0006e668  mov r13,r14
ram:0006e66a  shl 0x2,r14
ram:0006e66c  mov r14,r15
ram:0006e66e  mov 0x10826bc,r11
ram:0006e674  mov r15,r12
ram:0006e676  add r11,r12
ram:0006e678  ld.w 0x0[r12],r10
ram:0006e67c  ld.w 0x0[r10],r17
ram:0006e680  movhi 0x108,r0,r1
ram:0006e684  st.w r17,0x2700[r1]
ram:0006e688  movhi 0x108,r0,r14
ram:0006e68c  ld.bu 0x26e8[r14],r14
ram:0006e690  mov r14,r15
ram:0006e692  shl 0x2,r15
ram:0006e694  mov r15,r16
ram:0006e696  mov 0x10826bc,r12
ram:0006e69c  mov r16,r13
ram:0006e69e  add r12,r13
ram:0006e6a0  ld.w 0x0[r13],r11
ram:0006e6a4  ld.hu 0x4[r11],r10
ram:0006e6a8  movhi 0x108,r0,r1
ram:0006e6ac  st.h r10,0x2704[r1]
ram:0006e6b0  movhi 0x108,r0,r15
ram:0006e6b4  ld.bu 0x26e8[r15],r15
ram:0006e6b8  mov r15,r16
ram:0006e6ba  shl 0x2,r16
ram:0006e6bc  mov r16,r17
ram:0006e6be  mov 0x10826bc,r13
ram:0006e6c4  mov r17,r14
ram:0006e6c6  add r13,r14
ram:0006e6c8  ld.w 0x0[r14],r12
ram:0006e6cc  ld.hu 0x4[r12],r11
ram:0006e6d0  movhi 0x108,r0,r1
ram:0006e6d4  st.h r11,0x26fc[r1]
ram:0006e6d8  mov 0x110067c,r6
ram:0006e6de  mov 0x10826fc,r7
ram:0006e6e4  jarl 0x00022b06,lp
ram:0006e6e8  br 0x0006e6f4
ram:0006e6ea  LAB_ram_0006e6ea: add 0x1,r13
ram:0006e6ec  zxb r13
ram:0006e6ee  mov r13,r10
ram:0006e6f0  cmp 0x2,r10
ram:0006e6f2  bc 0x0006e640
ram:0006e6f4  LAB_ram_0006e6f4: ld.w 0x0[sp],lp
ram:0006e6f8  add 0x4,sp
ram:0006e6fa  jmp [lp]
*/
