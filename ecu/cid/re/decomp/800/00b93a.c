// can_read_buffer @ ram:0000b93a  (654 bytes)

/* Copies a received frame out of the hardware */

bool can_read_buffer(int param_1,int param_2,byte param_3)

{
  int iVar1;
  
  while ((*(byte *)(param_2 * 0x20 + DAT_ram_000bb09c + 0x15) & 4) != 0) {
    if ((param_3 & *(byte *)(param_2 * 0x20 + DAT_ram_000bb09c + 5)) != 0) {
      iVar1 = param_2 * 0x20 + DAT_ram_000bb09c;
      *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) & 0xf7;
      can_rx_overrun(param_1);
    }
    *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0x16) = 4;
    *(undefined2 *)(&DAT_ram_010d4010 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 4);
    *(undefined2 *)(&DAT_ram_010d4012 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 6);
    *(undefined2 *)(&DAT_ram_010d4014 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 8);
    *(undefined2 *)(&DAT_ram_010d4016 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 10);
    *(undefined2 *)(&DAT_ram_010d4018 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0xc);
    *(undefined2 *)(&DAT_ram_010d401a + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0xe);
    *(undefined2 *)(&DAT_ram_010d401c + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0x10);
    *(undefined2 *)(&DAT_ram_010d401e + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000bb09c + 0x12);
  }
  (&DAT_ram_010d4b70)[param_1] = (&DAT_ram_010d4010)[param_1 * 0x20];
  iVar1 = (*(code *)(&PTR_can_rx_precheck_ram_000bba6c)[(short)param_1 * 0x26])
                    (&DAT_ram_010d3fec + param_1 * 4);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:0000b93a  add -0x10,sp
ram:0000b93c  st.w lp,0xc[sp]
ram:0000b940  st.w r27,0x8[sp]
ram:0000b944  st.w r28,0x4[sp]
ram:0000b948  st.w r29,0x0[sp]
ram:0000b94c  mov r6,r29
ram:0000b94e  mov r7,r28
ram:0000b950  mov r8,r27
ram:0000b952  jr 0x0000bb30
ram:0000b956  LAB_ram_0000b956: mov r28,r16
ram:0000b958  shl 0x5,r16
ram:0000b95a  mov r16,r17
ram:0000b95c  movhi 0xc,r0,r14
ram:0000b960  ld.w -0x4f64[r14],r14
ram:0000b964  mov r17,r15
ram:0000b966  add r14,r15
ram:0000b968  ld.bu 0x5[r15],r13
ram:0000b96c  mov r27,r12
ram:0000b96e  and r13,r12
ram:0000b970  cmp r0,r12
ram:0000b972  be 0x0000b998
ram:0000b974  mov r28,r10
ram:0000b976  shl 0x5,r10
ram:0000b978  mov r10,r11
ram:0000b97a  movhi 0xc,r0,r16
ram:0000b97e  ld.w -0x4f64[r16],r16
ram:0000b982  mov r11,r17
ram:0000b984  add r16,r17
ram:0000b986  ld.bu 0x5[r17],r15
ram:0000b98a  andi 0xf7,r15,r15
ram:0000b98e  st.b r15,0x5[r17]
ram:0000b992  mov r29,r6
ram:0000b994  jarl 0x00024072,lp
ram:0000b998  LAB_ram_0000b998: mov r28,r13
ram:0000b99a  shl 0x5,r13
ram:0000b99c  mov r13,r14
ram:0000b99e  movhi 0xc,r0,r11
ram:0000b9a2  ld.w -0x4f64[r11],r11
ram:0000b9a6  mov r14,r12
ram:0000b9a8  add r11,r12
ram:0000b9aa  mov 0x4,r10
ram:0000b9ac  st.h r10,0x16[r12]
ram:0000b9b0  mov r29,r16
ram:0000b9b2  shl 0x5,r16
ram:0000b9b4  mov r16,r17
ram:0000b9b6  mov 0x10d400c,r14
ram:0000b9bc  mov r17,r15
ram:0000b9be  add r14,r15
ram:0000b9c0  mov r28,r12
ram:0000b9c2  shl 0x5,r12
ram:0000b9c4  mov r12,r13
ram:0000b9c6  movhi 0xc,r0,r10
ram:0000b9ca  ld.w -0x4f64[r10],r10
ram:0000b9ce  mov r13,r11
ram:0000b9d0  add r10,r11
ram:0000b9d2  ld.hu 0x4[r11],r17
ram:0000b9d6  st.h r17,0x4[r15]
ram:0000b9da  mov r29,r15
ram:0000b9dc  shl 0x5,r15
ram:0000b9de  mov r15,r16
ram:0000b9e0  mov 0x10d400c,r13
ram:0000b9e6  mov r16,r14
ram:0000b9e8  add r13,r14
ram:0000b9ea  mov r28,r11
ram:0000b9ec  shl 0x5,r11
ram:0000b9ee  mov r11,r12
ram:0000b9f0  movhi 0xc,r0,r17
ram:0000b9f4  ld.w -0x4f64[r17],r17
ram:0000b9f8  mov r12,r10
ram:0000b9fa  add r17,r10
ram:0000b9fc  ld.hu 0x6[r10],r16
ram:0000ba00  st.h r16,0x6[r14]
ram:0000ba04  mov r29,r14
ram:0000ba06  shl 0x5,r14
ram:0000ba08  mov r14,r15
ram:0000ba0a  mov 0x10d400c,r12
ram:0000ba10  mov r15,r13
ram:0000ba12  add r12,r13
ram:0000ba14  mov r28,r10
ram:0000ba16  shl 0x5,r10
ram:0000ba18  mov r10,r11
ram:0000ba1a  movhi 0xc,r0,r16
ram:0000ba1e  ld.w -0x4f64[r16],r16
ram:0000ba22  mov r11,r17
ram:0000ba24  add r16,r17
ram:0000ba26  ld.hu 0x8[r17],r15
ram:0000ba2a  st.h r15,0x8[r13]
ram:0000ba2e  mov r29,r13
ram:0000ba30  shl 0x5,r13
ram:0000ba32  mov r13,r14
ram:0000ba34  mov 0x10d400c,r11
ram:0000ba3a  mov r14,r12
ram:0000ba3c  add r11,r12
ram:0000ba3e  movea 0x8,r12,r17
ram:0000ba42  addi 0x2,r17,r10
ram:0000ba46  mov r28,r15
ram:0000ba48  shl 0x5,r15
ram:0000ba4a  mov r15,r16
ram:0000ba4c  movhi 0xc,r0,r13
ram:0000ba50  ld.w -0x4f64[r13],r13
ram:0000ba54  mov r16,r14
ram:0000ba56  add r13,r14
ram:0000ba58  movea 0x8,r14,r11
ram:0000ba5c  addi 0x2,r11,r12
ram:0000ba60  ld.hu 0x0[r12],r17
ram:0000ba64  st.h r17,0x0[r10]
ram:0000ba68  mov r29,r15
ram:0000ba6a  shl 0x5,r15
ram:0000ba6c  mov r15,r16
ram:0000ba6e  mov 0x10d400c,r13
ram:0000ba74  mov r16,r14
ram:0000ba76  add r13,r14
ram:0000ba78  movea 0x8,r14,r11
ram:0000ba7c  addi 0x4,r11,r12
ram:0000ba80  mov r28,r17
ram:0000ba82  shl 0x5,r17
ram:0000ba84  mov r17,r10
ram:0000ba86  movhi 0xc,r0,r15
ram:0000ba8a  ld.w -0x4f64[r15],r15
ram:0000ba8e  mov r10,r16
ram:0000ba90  add r15,r16
ram:0000ba92  movea 0x8,r16,r13
ram:0000ba96  addi 0x4,r13,r14
ram:0000ba9a  ld.hu 0x0[r14],r11
ram:0000ba9e  st.h r11,0x0[r12]
ram:0000baa2  mov r29,r17
ram:0000baa4  shl 0x5,r17
ram:0000baa6  mov r17,r10
ram:0000baa8  mov 0x10d400c,r15
ram:0000baae  mov r10,r16
ram:0000bab0  add r15,r16
ram:0000bab2  movea 0x8,r16,r13
ram:0000bab6  addi 0x6,r13,r14
ram:0000baba  mov r28,r11
ram:0000babc  shl 0x5,r11
ram:0000babe  mov r11,r12
ram:0000bac0  movhi 0xc,r0,r17
ram:0000bac4  ld.w -0x4f64[r17],r17
ram:0000bac8  mov r12,r10
ram:0000baca  add r17,r10
ram:0000bacc  movea 0x8,r10,r15
ram:0000bad0  addi 0x6,r15,r16
ram:0000bad4  ld.hu 0x0[r16],r13
ram:0000bad8  st.h r13,0x0[r14]
ram:0000badc  mov r29,r11
ram:0000bade  shl 0x5,r11
ram:0000bae0  mov r11,r12
ram:0000bae2  mov 0x10d400c,r17
ram:0000bae8  mov r12,r10
ram:0000baea  add r17,r10
ram:0000baec  mov r28,r15
ram:0000baee  shl 0x5,r15
ram:0000baf0  mov r15,r16
ram:0000baf2  movhi 0xc,r0,r13
ram:0000baf6  ld.w -0x4f64[r13],r13
ram:0000bafa  mov r16,r14
ram:0000bafc  add r13,r14
ram:0000bafe  ld.hu 0x10[r14],r12
ram:0000bb02  st.h r12,0x10[r10]
ram:0000bb06  mov r29,r10
ram:0000bb08  shl 0x5,r10
ram:0000bb0a  mov r10,r11
ram:0000bb0c  mov 0x10d400c,r16
ram:0000bb12  mov r11,r17
ram:0000bb14  add r16,r17
ram:0000bb16  mov r28,r14
ram:0000bb18  shl 0x5,r14
ram:0000bb1a  mov r14,r15
ram:0000bb1c  movhi 0xc,r0,r12
ram:0000bb20  ld.w -0x4f64[r12],r12
ram:0000bb24  mov r15,r13
ram:0000bb26  add r12,r13
ram:0000bb28  ld.hu 0x12[r13],r11
ram:0000bb2c  st.h r11,0x12[r17]
ram:0000bb30  LAB_ram_0000bb30: mov r28,r17
ram:0000bb32  shl 0x5,r17
ram:0000bb34  mov r17,r10
ram:0000bb36  movhi 0xc,r0,r15
ram:0000bb3a  ld.w -0x4f64[r15],r15
ram:0000bb3e  mov r10,r16
ram:0000bb40  add r15,r16
ram:0000bb42  ld.bu 0x15[r16],r13
ram:0000bb46  andi 0x4,r13,r14
ram:0000bb4a  cmp r0,r14
ram:0000bb4c  be 0x0000bb52
ram:0000bb4e  jr 0x0000b956
ram:0000bb52  LAB_ram_0000bb52: mov 0x10d4b70,r11
ram:0000bb58  mov r29,r12
ram:0000bb5a  add r11,r12
ram:0000bb5c  mov r29,r17
ram:0000bb5e  shl 0x5,r17
ram:0000bb60  mov r17,r10
ram:0000bb62  mov 0x10d400c,r15
ram:0000bb68  mov r10,r16
ram:0000bb6a  add r15,r16
ram:0000bb6c  ld.bu 0x4[r16],r14
ram:0000bb70  st.b r14,0x0[r12]
ram:0000bb74  mov r29,r10
ram:0000bb76  sxh r10
ram:0000bb78  mulhi 0x98,r10,r10
ram:0000bb7c  mov 0xbb9e0,r11
ram:0000bb82  mov r10,r14
ram:0000bb84  add r11,r14
ram:0000bb86  mov r29,r12
ram:0000bb88  shl 0x4,r12
ram:0000bb8a  mov r12,r13
ram:0000bb8c  mov 0x10d3fec,r10
ram:0000bb92  mov r13,r11
ram:0000bb94  add r10,r11
ram:0000bb96  mov r11,r6
ram:0000bb98  ld.w 0x8c[r14],r17
ram:0000bb9c  mov 0xbba4,lp
ram:0000bba2  jmp [r17]
ram:0000bba4  mov r10,r11
ram:0000bba6  cmp r0,r11
ram:0000bba8  bne 0x0000bbae
ram:0000bbaa  mov 0x0,r11
ram:0000bbac  br 0x0000bbb0
ram:0000bbae  LAB_ram_0000bbae: mov 0x1,r11
ram:0000bbb0  LAB_ram_0000bbb0: mov r11,r10
ram:0000bbb2  ld.w 0xc[sp],lp
ram:0000bbb6  ld.w 0x0[sp],r29
ram:0000bbba  ld.w 0x4[sp],r28
ram:0000bbbe  ld.w 0x8[sp],r27
ram:0000bbc2  addi 0x10,sp,sp
ram:0000bbc6  jmp [lp]
*/
