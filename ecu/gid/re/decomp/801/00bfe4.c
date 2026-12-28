// FUN_ram_0000bfe4 @ ram:0000bfe4  (224 bytes)

void FUN_ram_0000bfe4(uint param_1)

{
  int iVar1;
  short sVar2;
  
  *(undefined1 *)((param_1 & 0xff) * 2 + DAT_ram_000c18d0 + 2) = 2;
  __enable_irq();
  while( true ) {
    sVar2 = (short)param_1;
    iVar1 = FUN_ram_0000bedc(param_1,(&DAT_ram_000c220b)[sVar2 * 0x98],
                             (&DAT_ram_000c2224)[sVar2 * 0x98]);
    if (iVar1 == 0) break;
    if (iVar1 < (int)(uint)(byte)(&DAT_ram_000c2223)[sVar2 * 0x98]) {
      FUN_ram_0000bcf4(param_1,iVar1);
    }
  }
  if ((*(byte *)((param_1 & 0xff) * 2 + DAT_ram_000c18d0 + 2) & 2) != 0) {
    *(&PTR_DAT_ram_fffff14e_ram_000c18d8)[param_1 * 3] =
         *(&PTR_DAT_ram_fffff14e_ram_000c18d8)[param_1 * 3] | 0x80;
  }
  __disable_irq();
  return;
}


/* ---- disassembly ----
ram:0000bfe4  add -0x8,sp
ram:0000bfe6  st.w lp,0x4[sp]
ram:0000bfea  st.w r29,0x0[sp]
ram:0000bfee  mov r6,r29
ram:0000bff0  movhi 0xc,r0,r17
ram:0000bff4  ld.w 0x18d0[r17],r17
ram:0000bff8  mov r29,r16
ram:0000bffa  zxb r16
ram:0000bffc  mov r16,r14
ram:0000bffe  shl 0x1,r14
ram:0000c000  mov r14,r15
ram:0000c002  movea 0x2,r17,r12
ram:0000c006  mov r15,r13
ram:0000c008  add r12,r13
ram:0000c00a  mov 0x2,r11
ram:0000c00c  st.b r11,0x0[r13]
ram:0000c010  ei
ram:0000c014  br 0x0000c038
ram:0000c016  LAB_ram_0000c016: mov r29,r10
ram:0000c018  sxh r10
ram:0000c01a  mulhi 0x98,r10,r17
ram:0000c01e  mov 0xc2208,r15
ram:0000c024  mov r17,r16
ram:0000c026  add r15,r16
ram:0000c028  ld.bu 0x1b[r16],r14
ram:0000c02c  cmp r14,r11
ram:0000c02e  bge 0x0000c038
ram:0000c030  mov r29,r6
ram:0000c032  mov r11,r7
ram:0000c034  jarl 0x0000bcf4,lp
ram:0000c038  LAB_ram_0000c038: mov r29,r6
ram:0000c03a  mov r29,r13
ram:0000c03c  sxh r13
ram:0000c03e  mulhi 0x98,r13,r12
ram:0000c042  mov 0xc2208,r10
ram:0000c048  mov r12,r11
ram:0000c04a  add r10,r11
ram:0000c04c  ld.bu 0x3[r11],r17
ram:0000c050  mov r17,r7
ram:0000c052  mov r29,r16
ram:0000c054  sxh r16
ram:0000c056  mulhi 0x98,r16,r15
ram:0000c05a  mov 0xc2208,r13
ram:0000c060  mov r15,r14
ram:0000c062  add r13,r14
ram:0000c064  ld.bu 0x1c[r14],r12
ram:0000c068  mov r12,r8
ram:0000c06a  jarl 0x0000bedc,lp
ram:0000c06e  mov r10,r11
ram:0000c070  cmp r0,r11
ram:0000c072  bne 0x0000c016
ram:0000c074  movhi 0xc,r0,r11
ram:0000c078  ld.w 0x18d0[r11],r11
ram:0000c07c  mov r29,r10
ram:0000c07e  zxb r10
ram:0000c080  mov r10,r16
ram:0000c082  shl 0x1,r16
ram:0000c084  mov r16,r17
ram:0000c086  movea 0x2,r11,r14
ram:0000c08a  mov r17,r15
ram:0000c08c  add r14,r15
ram:0000c08e  ld.bu 0x0[r15],r12
ram:0000c092  andi 0x2,r12,r13
ram:0000c096  cmp r0,r13
ram:0000c098  be 0x0000c0b4
ram:0000c09a  mov r29,r10
ram:0000c09c  mul 0xc,r10,r0
ram:0000c0a0  mov r10,r11
ram:0000c0a2  mov 0xc18d8,r16
ram:0000c0a8  mov r11,r17
ram:0000c0aa  add r16,r17
ram:0000c0ac  ld.w 0x0[r17],r15
ram:0000c0b0  set1 0x7,0x0[r15]
ram:0000c0b4  LAB_ram_0000c0b4: di
ram:0000c0b8  ld.w 0x4[sp],lp
ram:0000c0bc  ld.w 0x0[sp],r29
ram:0000c0c0  add 0x8,sp
ram:0000c0c2  jmp [lp]
*/
