// FuRuCom_FudeSentNode8 @ ram:0006e8a0  (348 bytes)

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
      tp_send(&DAT_ram_01100fe0,&DAT_ram_0108270c);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006e8a0  add -0x4,sp
ram:0006e8a2  st.w lp,0x0[sp]
ram:0006e8a6  movhi 0x108,r0,r15
ram:0006e8aa  ld.bu 0x26e9[r15],r15
ram:0006e8ae  mov r15,r16
ram:0006e8b0  shl 0x2,r16
ram:0006e8b2  mov r16,r17
ram:0006e8b4  mov 0x10826c4,r13
ram:0006e8ba  mov r17,r14
ram:0006e8bc  add r13,r14
ram:0006e8be  ld.w 0x0[r14],r12
ram:0006e8c2  cmp r0,r12
ram:0006e8c4  be 0x0006e93e
ram:0006e8c6  movhi 0x108,r0,r17
ram:0006e8ca  ld.bu 0x26e9[r17],r17
ram:0006e8ce  mov r17,r10
ram:0006e8d0  shl 0x2,r10
ram:0006e8d2  mov r10,r11
ram:0006e8d4  mov 0x10826c4,r15
ram:0006e8da  mov r11,r16
ram:0006e8dc  add r15,r16
ram:0006e8de  ld.w 0x0[r16],r6
ram:0006e8e2  jarl 0x0006d2fc,lp
ram:0006e8e6  movhi 0x108,r0,r12
ram:0006e8ea  ld.bu 0x26e9[r12],r12
ram:0006e8ee  mov r12,r13
ram:0006e8f0  shl 0x2,r13
ram:0006e8f2  mov r13,r14
ram:0006e8f4  mov 0x10826c4,r10
ram:0006e8fa  mov r14,r11
ram:0006e8fc  add r10,r11
ram:0006e8fe  ld.w 0x0[r11],r17
ram:0006e902  st.w r0,0x8[r17]
ram:0006e906  movhi 0x108,r0,r14
ram:0006e90a  ld.bu 0x26e9[r14],r14
ram:0006e90e  mov r14,r15
ram:0006e910  shl 0x2,r15
ram:0006e912  mov r15,r16
ram:0006e914  mov 0x10826c4,r12
ram:0006e91a  mov r16,r13
ram:0006e91c  add r12,r13
ram:0006e91e  st.w r0,0x0[r13]
ram:0006e922  movhi 0x108,r0,r17
ram:0006e926  ld.bu 0x26e9[r17],r17
ram:0006e92a  mov r17,r10
ram:0006e92c  shl 0x2,r10
ram:0006e92e  mov r10,r11
ram:0006e930  mov 0x10826dc,r15
ram:0006e936  mov r11,r16
ram:0006e938  add r15,r16
ram:0006e93a  st.w r0,0x0[r16]
ram:0006e93e  LAB_ram_0006e93e: mov 0x0,r15
ram:0006e940  LAB_ram_0006e940: mov r15,r13
ram:0006e942  shl 0x2,r13
ram:0006e944  mov r13,r14
ram:0006e946  mov 0x10826c4,r11
ram:0006e94c  mov r14,r12
ram:0006e94e  add r11,r12
ram:0006e950  ld.w 0x0[r12],r10
ram:0006e954  cmp r0,r10
ram:0006e956  be 0x0006e9ea
ram:0006e958  movhi 0x108,r0,r1
ram:0006e95c  st.b r15,0x26e9[r1]
ram:0006e960  movhi 0x108,r0,r15
ram:0006e964  ld.bu 0x26e9[r15],r15
ram:0006e968  mov r15,r16
ram:0006e96a  shl 0x2,r16
ram:0006e96c  mov r16,r17
ram:0006e96e  mov 0x10826c4,r13
ram:0006e974  mov r17,r14
ram:0006e976  add r13,r14
ram:0006e978  ld.w 0x0[r14],r12
ram:0006e97c  ld.w 0x0[r12],r11
ram:0006e980  movhi 0x108,r0,r1
ram:0006e984  st.w r11,0x2710[r1]
ram:0006e988  movhi 0x108,r0,r16
ram:0006e98c  ld.bu 0x26e9[r16],r16
ram:0006e990  mov r16,r17
ram:0006e992  shl 0x2,r17
ram:0006e994  mov r17,r10
ram:0006e996  mov 0x10826c4,r14
ram:0006e99c  mov r10,r15
ram:0006e99e  add r14,r15
ram:0006e9a0  ld.w 0x0[r15],r13
ram:0006e9a4  ld.hu 0x4[r13],r12
ram:0006e9a8  movhi 0x108,r0,r1
ram:0006e9ac  st.h r12,0x2714[r1]
ram:0006e9b0  movhi 0x108,r0,r17
ram:0006e9b4  ld.bu 0x26e9[r17],r17
ram:0006e9b8  mov r17,r10
ram:0006e9ba  shl 0x2,r10
ram:0006e9bc  mov r10,r11
ram:0006e9be  mov 0x10826c4,r15
ram:0006e9c4  mov r11,r16
ram:0006e9c6  add r15,r16
ram:0006e9c8  ld.w 0x0[r16],r14
ram:0006e9cc  ld.hu 0x4[r14],r13
ram:0006e9d0  movhi 0x108,r0,r1
ram:0006e9d4  st.h r13,0x270c[r1]
ram:0006e9d8  mov 0x1100fe0,r6
ram:0006e9de  mov 0x108270c,r7
ram:0006e9e4  jarl 0x00022b06,lp
ram:0006e9e8  br 0x0006e9f4
ram:0006e9ea  LAB_ram_0006e9ea: add 0x1,r15
ram:0006e9ec  zxb r15
ram:0006e9ee  mov r15,r12
ram:0006e9f0  cmp 0x2,r12
ram:0006e9f2  bc 0x0006e940
ram:0006e9f4  LAB_ram_0006e9f4: ld.w 0x0[sp],lp
ram:0006e9f8  add 0x4,sp
ram:0006e9fa  jmp [lp]
*/
