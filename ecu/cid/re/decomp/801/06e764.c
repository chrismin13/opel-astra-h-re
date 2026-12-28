// FuRuCom_FudeSentNode7 @ ram:0006e764  (316 bytes)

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
      tp_send(&DAT_ram_01100fa4,&DAT_ram_010826fc);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006e764  add -0x4,sp
ram:0006e766  st.w lp,0x0[sp]
ram:0006e76a  movhi 0x108,r0,r15
ram:0006e76e  ld.bu 0x26e8[r15],r15
ram:0006e772  mov r15,r16
ram:0006e774  shl 0x2,r16
ram:0006e776  mov r16,r17
ram:0006e778  mov 0x10826bc,r13
ram:0006e77e  mov r17,r14
ram:0006e780  add r13,r14
ram:0006e782  ld.w 0x0[r14],r12
ram:0006e786  cmp r0,r12
ram:0006e788  be 0x0006e7e2
ram:0006e78a  movhi 0x108,r0,r17
ram:0006e78e  ld.bu 0x26e8[r17],r17
ram:0006e792  mov r17,r10
ram:0006e794  shl 0x2,r10
ram:0006e796  mov r10,r11
ram:0006e798  mov 0x10826bc,r15
ram:0006e79e  mov r11,r16
ram:0006e7a0  add r15,r16
ram:0006e7a2  ld.w 0x0[r16],r6
ram:0006e7a6  jarl 0x0006d2fc,lp
ram:0006e7aa  movhi 0x108,r0,r12
ram:0006e7ae  ld.bu 0x26e8[r12],r12
ram:0006e7b2  mov r12,r13
ram:0006e7b4  shl 0x2,r13
ram:0006e7b6  mov r13,r14
ram:0006e7b8  mov 0x10826bc,r10
ram:0006e7be  mov r14,r11
ram:0006e7c0  add r10,r11
ram:0006e7c2  st.w r0,0x0[r11]
ram:0006e7c6  movhi 0x108,r0,r15
ram:0006e7ca  ld.bu 0x26e8[r15],r15
ram:0006e7ce  mov r15,r16
ram:0006e7d0  shl 0x2,r16
ram:0006e7d2  mov r16,r17
ram:0006e7d4  mov 0x10826d4,r13
ram:0006e7da  mov r17,r14
ram:0006e7dc  add r13,r14
ram:0006e7de  st.w r0,0x0[r14]
ram:0006e7e2  LAB_ram_0006e7e2: mov 0x0,r13
ram:0006e7e4  LAB_ram_0006e7e4: mov r13,r11
ram:0006e7e6  shl 0x2,r11
ram:0006e7e8  mov r11,r12
ram:0006e7ea  mov 0x10826bc,r17
ram:0006e7f0  mov r12,r10
ram:0006e7f2  add r17,r10
ram:0006e7f4  ld.w 0x0[r10],r16
ram:0006e7f8  cmp r0,r16
ram:0006e7fa  be 0x0006e88e
ram:0006e7fc  movhi 0x108,r0,r1
ram:0006e800  st.b r13,0x26e8[r1]
ram:0006e804  movhi 0x108,r0,r13
ram:0006e808  ld.bu 0x26e8[r13],r13
ram:0006e80c  mov r13,r14
ram:0006e80e  shl 0x2,r14
ram:0006e810  mov r14,r15
ram:0006e812  mov 0x10826bc,r11
ram:0006e818  mov r15,r12
ram:0006e81a  add r11,r12
ram:0006e81c  ld.w 0x0[r12],r10
ram:0006e820  ld.w 0x0[r10],r17
ram:0006e824  movhi 0x108,r0,r1
ram:0006e828  st.w r17,0x2700[r1]
ram:0006e82c  movhi 0x108,r0,r14
ram:0006e830  ld.bu 0x26e8[r14],r14
ram:0006e834  mov r14,r15
ram:0006e836  shl 0x2,r15
ram:0006e838  mov r15,r16
ram:0006e83a  mov 0x10826bc,r12
ram:0006e840  mov r16,r13
ram:0006e842  add r12,r13
ram:0006e844  ld.w 0x0[r13],r11
ram:0006e848  ld.hu 0x4[r11],r10
ram:0006e84c  movhi 0x108,r0,r1
ram:0006e850  st.h r10,0x2704[r1]
ram:0006e854  movhi 0x108,r0,r15
ram:0006e858  ld.bu 0x26e8[r15],r15
ram:0006e85c  mov r15,r16
ram:0006e85e  shl 0x2,r16
ram:0006e860  mov r16,r17
ram:0006e862  mov 0x10826bc,r13
ram:0006e868  mov r17,r14
ram:0006e86a  add r13,r14
ram:0006e86c  ld.w 0x0[r14],r12
ram:0006e870  ld.hu 0x4[r12],r11
ram:0006e874  movhi 0x108,r0,r1
ram:0006e878  st.h r11,0x26fc[r1]
ram:0006e87c  mov 0x1100fa4,r6
ram:0006e882  mov 0x10826fc,r7
ram:0006e888  jarl 0x00022b06,lp
ram:0006e88c  br 0x0006e898
ram:0006e88e  LAB_ram_0006e88e: add 0x1,r13
ram:0006e890  zxb r13
ram:0006e892  mov r13,r10
ram:0006e894  cmp 0x2,r10
ram:0006e896  bc 0x0006e7e4
ram:0006e898  LAB_ram_0006e898: ld.w 0x0[sp],lp
ram:0006e89c  add 0x4,sp
ram:0006e89e  jmp [lp]
*/
