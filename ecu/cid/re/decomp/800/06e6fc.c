// FuRuCom_FudeSentNode8 @ ram:0006e6fc  (348 bytes)

/* Same for node 8 */

void FuRuCom_FudeSentNode8(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010826c4)[DAT_ram_010826e9] != 0) {
    FuRuCom_ReleaseBuffer((&DAT_ram_010826c4)[DAT_ram_010826e9]);
    *(undefined4 *)((&DAT_ram_010826c4)[DAT_ram_010826e9] + 8) = 0;
    (&DAT_ram_010826c4)[DAT_ram_010826e9] = 0;
    *(undefined4 *)(&DAT_ram_010826dc + (uint)DAT_ram_010826e9 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010826c4)[uVar1] != 0) {
      DAT_ram_010826e9 = (byte)uVar1;
      DAT_ram_01082710 = *(undefined4 *)(&DAT_ram_010826c4)[uVar1];
      DAT_ram_01082714 = *(undefined2 *)((&DAT_ram_010826c4)[uVar1] + 4);
      DAT_ram_0108270c = *(undefined2 *)((&DAT_ram_010826c4)[uVar1] + 4);
      tp_send(&DAT_ram_011006b8,&DAT_ram_0108270c);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006e6fc  add -0x4,sp
ram:0006e6fe  st.w lp,0x0[sp]
ram:0006e702  movhi 0x108,r0,r15
ram:0006e706  ld.bu 0x26e9[r15],r15
ram:0006e70a  mov r15,r16
ram:0006e70c  shl 0x2,r16
ram:0006e70e  mov r16,r17
ram:0006e710  mov 0x10826c4,r13
ram:0006e716  mov r17,r14
ram:0006e718  add r13,r14
ram:0006e71a  ld.w 0x0[r14],r12
ram:0006e71e  cmp r0,r12
ram:0006e720  be 0x0006e79a
ram:0006e722  movhi 0x108,r0,r17
ram:0006e726  ld.bu 0x26e9[r17],r17
ram:0006e72a  mov r17,r10
ram:0006e72c  shl 0x2,r10
ram:0006e72e  mov r10,r11
ram:0006e730  mov 0x10826c4,r15
ram:0006e736  mov r11,r16
ram:0006e738  add r15,r16
ram:0006e73a  ld.w 0x0[r16],r6
ram:0006e73e  jarl 0x0006d158,lp
ram:0006e742  movhi 0x108,r0,r12
ram:0006e746  ld.bu 0x26e9[r12],r12
ram:0006e74a  mov r12,r13
ram:0006e74c  shl 0x2,r13
ram:0006e74e  mov r13,r14
ram:0006e750  mov 0x10826c4,r10
ram:0006e756  mov r14,r11
ram:0006e758  add r10,r11
ram:0006e75a  ld.w 0x0[r11],r17
ram:0006e75e  st.w r0,0x8[r17]
ram:0006e762  movhi 0x108,r0,r14
ram:0006e766  ld.bu 0x26e9[r14],r14
ram:0006e76a  mov r14,r15
ram:0006e76c  shl 0x2,r15
ram:0006e76e  mov r15,r16
ram:0006e770  mov 0x10826c4,r12
ram:0006e776  mov r16,r13
ram:0006e778  add r12,r13
ram:0006e77a  st.w r0,0x0[r13]
ram:0006e77e  movhi 0x108,r0,r17
ram:0006e782  ld.bu 0x26e9[r17],r17
ram:0006e786  mov r17,r10
ram:0006e788  shl 0x2,r10
ram:0006e78a  mov r10,r11
ram:0006e78c  mov 0x10826dc,r15
ram:0006e792  mov r11,r16
ram:0006e794  add r15,r16
ram:0006e796  st.w r0,0x0[r16]
ram:0006e79a  LAB_ram_0006e79a: mov 0x0,r15
ram:0006e79c  LAB_ram_0006e79c: mov r15,r13
ram:0006e79e  shl 0x2,r13
ram:0006e7a0  mov r13,r14
ram:0006e7a2  mov 0x10826c4,r11
ram:0006e7a8  mov r14,r12
ram:0006e7aa  add r11,r12
ram:0006e7ac  ld.w 0x0[r12],r10
ram:0006e7b0  cmp r0,r10
ram:0006e7b2  be 0x0006e846
ram:0006e7b4  movhi 0x108,r0,r1
ram:0006e7b8  st.b r15,0x26e9[r1]
ram:0006e7bc  movhi 0x108,r0,r15
ram:0006e7c0  ld.bu 0x26e9[r15],r15
ram:0006e7c4  mov r15,r16
ram:0006e7c6  shl 0x2,r16
ram:0006e7c8  mov r16,r17
ram:0006e7ca  mov 0x10826c4,r13
ram:0006e7d0  mov r17,r14
ram:0006e7d2  add r13,r14
ram:0006e7d4  ld.w 0x0[r14],r12
ram:0006e7d8  ld.w 0x0[r12],r11
ram:0006e7dc  movhi 0x108,r0,r1
ram:0006e7e0  st.w r11,0x2710[r1]
ram:0006e7e4  movhi 0x108,r0,r16
ram:0006e7e8  ld.bu 0x26e9[r16],r16
ram:0006e7ec  mov r16,r17
ram:0006e7ee  shl 0x2,r17
ram:0006e7f0  mov r17,r10
ram:0006e7f2  mov 0x10826c4,r14
ram:0006e7f8  mov r10,r15
ram:0006e7fa  add r14,r15
ram:0006e7fc  ld.w 0x0[r15],r13
ram:0006e800  ld.hu 0x4[r13],r12
ram:0006e804  movhi 0x108,r0,r1
ram:0006e808  st.h r12,0x2714[r1]
ram:0006e80c  movhi 0x108,r0,r17
ram:0006e810  ld.bu 0x26e9[r17],r17
ram:0006e814  mov r17,r10
ram:0006e816  shl 0x2,r10
ram:0006e818  mov r10,r11
ram:0006e81a  mov 0x10826c4,r15
ram:0006e820  mov r11,r16
ram:0006e822  add r15,r16
ram:0006e824  ld.w 0x0[r16],r14
ram:0006e828  ld.hu 0x4[r14],r13
ram:0006e82c  movhi 0x108,r0,r1
ram:0006e830  st.h r13,0x270c[r1]
ram:0006e834  mov 0x11006b8,r6
ram:0006e83a  mov 0x108270c,r7
ram:0006e840  jarl 0x00022b06,lp
ram:0006e844  br 0x0006e850
ram:0006e846  LAB_ram_0006e846: add 0x1,r15
ram:0006e848  zxb r15
ram:0006e84a  mov r15,r12
ram:0006e84c  cmp 0x2,r12
ram:0006e84e  bc 0x0006e79c
ram:0006e850  LAB_ram_0006e850: ld.w 0x0[sp],lp
ram:0006e854  add 0x4,sp
ram:0006e856  jmp [lp]
*/
