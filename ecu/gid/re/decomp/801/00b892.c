// FUN_ram_0000b892 @ ram:0000b892  (654 bytes)

bool FUN_ram_0000b892(int param_1,int param_2,byte param_3)

{
  int iVar1;
  
  while ((*(byte *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0x15) & 4) != 0) {
    if ((param_3 & *(byte *)(param_2 * 0x20 + DAT_ram_000c18c4 + 5)) != 0) {
      iVar1 = param_2 * 0x20 + DAT_ram_000c18c4;
      *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) & 0xf7;
      FUN_ram_00024218(param_1);
    }
    *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0x16) = 4;
    *(undefined2 *)(&DAT_ram_0104576c + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 4);
    *(undefined2 *)(&DAT_ram_0104576e + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 6);
    *(undefined2 *)(&DAT_ram_01045770 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 8);
    *(undefined2 *)(&DAT_ram_01045772 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 10);
    *(undefined2 *)(&DAT_ram_01045774 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0xc);
    *(undefined2 *)(&DAT_ram_01045776 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0xe);
    *(undefined2 *)(&DAT_ram_01045778 + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0x10);
    *(undefined2 *)(&DAT_ram_0104577a + param_1 * 0x20) =
         *(undefined2 *)(param_2 * 0x20 + DAT_ram_000c18c4 + 0x12);
  }
  (&DAT_ram_01046288)[param_1] = (&DAT_ram_0104576c)[param_1 * 0x20];
  iVar1 = (*(code *)(&PTR_FUN_ram_00024798_ram_000c2294)[(short)param_1 * 0x26])
                    (&DAT_ram_01045748 + param_1 * 4);
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:0000b892  add -0x10,sp
ram:0000b894  st.w lp,0xc[sp]
ram:0000b898  st.w r27,0x8[sp]
ram:0000b89c  st.w r28,0x4[sp]
ram:0000b8a0  st.w r29,0x0[sp]
ram:0000b8a4  mov r6,r29
ram:0000b8a6  mov r7,r28
ram:0000b8a8  mov r8,r27
ram:0000b8aa  jr 0x0000ba88
ram:0000b8ae  LAB_ram_0000b8ae: mov r28,r16
ram:0000b8b0  shl 0x5,r16
ram:0000b8b2  mov r16,r17
ram:0000b8b4  movhi 0xc,r0,r14
ram:0000b8b8  ld.w 0x18c4[r14],r14
ram:0000b8bc  mov r17,r15
ram:0000b8be  add r14,r15
ram:0000b8c0  ld.bu 0x5[r15],r13
ram:0000b8c4  mov r27,r12
ram:0000b8c6  and r13,r12
ram:0000b8c8  cmp r0,r12
ram:0000b8ca  be 0x0000b8f0
ram:0000b8cc  mov r28,r10
ram:0000b8ce  shl 0x5,r10
ram:0000b8d0  mov r10,r11
ram:0000b8d2  movhi 0xc,r0,r16
ram:0000b8d6  ld.w 0x18c4[r16],r16
ram:0000b8da  mov r11,r17
ram:0000b8dc  add r16,r17
ram:0000b8de  ld.bu 0x5[r17],r15
ram:0000b8e2  andi 0xf7,r15,r15
ram:0000b8e6  st.b r15,0x5[r17]
ram:0000b8ea  mov r29,r6
ram:0000b8ec  jarl 0x00024218,lp
ram:0000b8f0  LAB_ram_0000b8f0: mov r28,r13
ram:0000b8f2  shl 0x5,r13
ram:0000b8f4  mov r13,r14
ram:0000b8f6  movhi 0xc,r0,r11
ram:0000b8fa  ld.w 0x18c4[r11],r11
ram:0000b8fe  mov r14,r12
ram:0000b900  add r11,r12
ram:0000b902  mov 0x4,r10
ram:0000b904  st.h r10,0x16[r12]
ram:0000b908  mov r29,r16
ram:0000b90a  shl 0x5,r16
ram:0000b90c  mov r16,r17
ram:0000b90e  mov 0x1045768,r14
ram:0000b914  mov r17,r15
ram:0000b916  add r14,r15
ram:0000b918  mov r28,r12
ram:0000b91a  shl 0x5,r12
ram:0000b91c  mov r12,r13
ram:0000b91e  movhi 0xc,r0,r10
ram:0000b922  ld.w 0x18c4[r10],r10
ram:0000b926  mov r13,r11
ram:0000b928  add r10,r11
ram:0000b92a  ld.hu 0x4[r11],r17
ram:0000b92e  st.h r17,0x4[r15]
ram:0000b932  mov r29,r15
ram:0000b934  shl 0x5,r15
ram:0000b936  mov r15,r16
ram:0000b938  mov 0x1045768,r13
ram:0000b93e  mov r16,r14
ram:0000b940  add r13,r14
ram:0000b942  mov r28,r11
ram:0000b944  shl 0x5,r11
ram:0000b946  mov r11,r12
ram:0000b948  movhi 0xc,r0,r17
ram:0000b94c  ld.w 0x18c4[r17],r17
ram:0000b950  mov r12,r10
ram:0000b952  add r17,r10
ram:0000b954  ld.hu 0x6[r10],r16
ram:0000b958  st.h r16,0x6[r14]
ram:0000b95c  mov r29,r14
ram:0000b95e  shl 0x5,r14
ram:0000b960  mov r14,r15
ram:0000b962  mov 0x1045768,r12
ram:0000b968  mov r15,r13
ram:0000b96a  add r12,r13
ram:0000b96c  mov r28,r10
ram:0000b96e  shl 0x5,r10
ram:0000b970  mov r10,r11
ram:0000b972  movhi 0xc,r0,r16
ram:0000b976  ld.w 0x18c4[r16],r16
ram:0000b97a  mov r11,r17
ram:0000b97c  add r16,r17
ram:0000b97e  ld.hu 0x8[r17],r15
ram:0000b982  st.h r15,0x8[r13]
ram:0000b986  mov r29,r13
ram:0000b988  shl 0x5,r13
ram:0000b98a  mov r13,r14
ram:0000b98c  mov 0x1045768,r11
ram:0000b992  mov r14,r12
ram:0000b994  add r11,r12
ram:0000b996  movea 0x8,r12,r17
ram:0000b99a  addi 0x2,r17,r10
ram:0000b99e  mov r28,r15
ram:0000b9a0  shl 0x5,r15
ram:0000b9a2  mov r15,r16
ram:0000b9a4  movhi 0xc,r0,r13
ram:0000b9a8  ld.w 0x18c4[r13],r13
ram:0000b9ac  mov r16,r14
ram:0000b9ae  add r13,r14
ram:0000b9b0  movea 0x8,r14,r11
ram:0000b9b4  addi 0x2,r11,r12
ram:0000b9b8  ld.hu 0x0[r12],r17
ram:0000b9bc  st.h r17,0x0[r10]
ram:0000b9c0  mov r29,r15
ram:0000b9c2  shl 0x5,r15
ram:0000b9c4  mov r15,r16
ram:0000b9c6  mov 0x1045768,r13
ram:0000b9cc  mov r16,r14
ram:0000b9ce  add r13,r14
ram:0000b9d0  movea 0x8,r14,r11
ram:0000b9d4  addi 0x4,r11,r12
ram:0000b9d8  mov r28,r17
ram:0000b9da  shl 0x5,r17
ram:0000b9dc  mov r17,r10
ram:0000b9de  movhi 0xc,r0,r15
ram:0000b9e2  ld.w 0x18c4[r15],r15
ram:0000b9e6  mov r10,r16
ram:0000b9e8  add r15,r16
ram:0000b9ea  movea 0x8,r16,r13
ram:0000b9ee  addi 0x4,r13,r14
ram:0000b9f2  ld.hu 0x0[r14],r11
ram:0000b9f6  st.h r11,0x0[r12]
ram:0000b9fa  mov r29,r17
ram:0000b9fc  shl 0x5,r17
ram:0000b9fe  mov r17,r10
ram:0000ba00  mov 0x1045768,r15
ram:0000ba06  mov r10,r16
ram:0000ba08  add r15,r16
ram:0000ba0a  movea 0x8,r16,r13
ram:0000ba0e  addi 0x6,r13,r14
ram:0000ba12  mov r28,r11
ram:0000ba14  shl 0x5,r11
ram:0000ba16  mov r11,r12
ram:0000ba18  movhi 0xc,r0,r17
ram:0000ba1c  ld.w 0x18c4[r17],r17
ram:0000ba20  mov r12,r10
ram:0000ba22  add r17,r10
ram:0000ba24  movea 0x8,r10,r15
ram:0000ba28  addi 0x6,r15,r16
ram:0000ba2c  ld.hu 0x0[r16],r13
ram:0000ba30  st.h r13,0x0[r14]
ram:0000ba34  mov r29,r11
ram:0000ba36  shl 0x5,r11
ram:0000ba38  mov r11,r12
ram:0000ba3a  mov 0x1045768,r17
ram:0000ba40  mov r12,r10
ram:0000ba42  add r17,r10
ram:0000ba44  mov r28,r15
ram:0000ba46  shl 0x5,r15
ram:0000ba48  mov r15,r16
ram:0000ba4a  movhi 0xc,r0,r13
ram:0000ba4e  ld.w 0x18c4[r13],r13
ram:0000ba52  mov r16,r14
ram:0000ba54  add r13,r14
ram:0000ba56  ld.hu 0x10[r14],r12
ram:0000ba5a  st.h r12,0x10[r10]
ram:0000ba5e  mov r29,r10
ram:0000ba60  shl 0x5,r10
ram:0000ba62  mov r10,r11
ram:0000ba64  mov 0x1045768,r16
ram:0000ba6a  mov r11,r17
ram:0000ba6c  add r16,r17
ram:0000ba6e  mov r28,r14
ram:0000ba70  shl 0x5,r14
ram:0000ba72  mov r14,r15
ram:0000ba74  movhi 0xc,r0,r12
ram:0000ba78  ld.w 0x18c4[r12],r12
ram:0000ba7c  mov r15,r13
ram:0000ba7e  add r12,r13
ram:0000ba80  ld.hu 0x12[r13],r11
ram:0000ba84  st.h r11,0x12[r17]
ram:0000ba88  LAB_ram_0000ba88: mov r28,r17
ram:0000ba8a  shl 0x5,r17
ram:0000ba8c  mov r17,r10
ram:0000ba8e  movhi 0xc,r0,r15
ram:0000ba92  ld.w 0x18c4[r15],r15
ram:0000ba96  mov r10,r16
ram:0000ba98  add r15,r16
ram:0000ba9a  ld.bu 0x15[r16],r13
ram:0000ba9e  andi 0x4,r13,r14
ram:0000baa2  cmp r0,r14
ram:0000baa4  be 0x0000baaa
ram:0000baa6  jr 0x0000b8ae
ram:0000baaa  LAB_ram_0000baaa: mov 0x1046288,r11
ram:0000bab0  mov r29,r12
ram:0000bab2  add r11,r12
ram:0000bab4  mov r29,r17
ram:0000bab6  shl 0x5,r17
ram:0000bab8  mov r17,r10
ram:0000baba  mov 0x1045768,r15
ram:0000bac0  mov r10,r16
ram:0000bac2  add r15,r16
ram:0000bac4  ld.bu 0x4[r16],r14
ram:0000bac8  st.b r14,0x0[r12]
ram:0000bacc  mov r29,r10
ram:0000bace  sxh r10
ram:0000bad0  mulhi 0x98,r10,r10
ram:0000bad4  mov 0xc2208,r11
ram:0000bada  mov r10,r14
ram:0000badc  add r11,r14
ram:0000bade  mov r29,r12
ram:0000bae0  shl 0x4,r12
ram:0000bae2  mov r12,r13
ram:0000bae4  mov 0x1045748,r10
ram:0000baea  mov r13,r11
ram:0000baec  add r10,r11
ram:0000baee  mov r11,r6
ram:0000baf0  ld.w 0x8c[r14],r17
ram:0000baf4  mov 0xbafc,lp
ram:0000bafa  jmp [r17]
ram:0000bafc  mov r10,r11
ram:0000bafe  cmp r0,r11
ram:0000bb00  bne 0x0000bb06
ram:0000bb02  mov 0x0,r11
ram:0000bb04  br 0x0000bb08
ram:0000bb06  LAB_ram_0000bb06: mov 0x1,r11
ram:0000bb08  LAB_ram_0000bb08: mov r11,r10
ram:0000bb0a  ld.w 0xc[sp],lp
ram:0000bb0e  ld.w 0x0[sp],r29
ram:0000bb12  ld.w 0x4[sp],r28
ram:0000bb16  ld.w 0x8[sp],r27
ram:0000bb1a  addi 0x10,sp,sp
ram:0000bb1e  jmp [lp]
*/
