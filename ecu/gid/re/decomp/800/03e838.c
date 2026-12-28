// FUN_ram_0003e838 @ ram:0003e838  (216 bytes)

undefined4 FUN_ram_0003e838(int param_1,char param_2,char param_3,char param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 100) <= uVar1) {
      FUN_ram_0003ed96(param_1);
      *param_5 = 1;
      return 0;
    }
    if (param_4 != '\0') break;
    if ((**(char **)(uVar1 * 4 + param_1) == param_3) &&
       (*(char *)(uVar1 * 0xc + param_1 + 0x6d) == param_2)) {
      *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
      FUN_ram_0003ed96(param_1);
      *param_5 = 0;
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  }
  iVar2 = FUN_ram_0003e9c0(param_1,1,param_2);
  FUN_ram_0003ed96(param_1);
  if (iVar2 != 0) {
    *param_5 = 0;
    return 1;
  }
  *param_5 = 1;
  return 0;
}


/* ---- disassembly ----
ram:0003e838  add -0x10,sp
ram:0003e83a  st.w lp,0xc[sp]
ram:0003e83e  st.w r27,0x8[sp]
ram:0003e842  st.w r28,0x4[sp]
ram:0003e846  st.w r29,0x0[sp]
ram:0003e84a  mov r6,r29
ram:0003e84c  mov r7,lp
ram:0003e84e  zxb lp
ram:0003e850  zxb r8
ram:0003e852  mov r9,r27
ram:0003e854  zxb r27
ram:0003e856  ld.w 0x10[sp],r28
ram:0003e85a  mov 0x0,r9
ram:0003e85c  br 0x0003e8e0
ram:0003e85e  LAB_ram_0003e85e: mov r27,r17
ram:0003e860  cmp r0,r17
ram:0003e862  be 0x0003e890
ram:0003e864  mov r29,r6
ram:0003e866  mov lp,r16
ram:0003e868  mov r16,r8
ram:0003e86a  mov 0x1,r7
ram:0003e86c  jarl 0x0003e9c0,lp
ram:0003e870  mov r10,r27
ram:0003e872  mov r29,r6
ram:0003e874  jarl 0x0003ed96,lp
ram:0003e878  mov r27,r15
ram:0003e87a  cmp r0,r15
ram:0003e87c  be 0x0003e886
ram:0003e87e  st.w r0,0x0[r28]
ram:0003e882  mov 0x1,r11
ram:0003e884  br 0x0003e8f8
ram:0003e886  LAB_ram_0003e886: mov 0x1,r14
ram:0003e888  st.w r14,0x0[r28]
ram:0003e88c  mov 0x0,r11
ram:0003e88e  br 0x0003e8f8
ram:0003e890  LAB_ram_0003e890: mov r9,r12
ram:0003e892  shl 0x2,r12
ram:0003e894  mov r12,r13
ram:0003e896  mov r13,r11
ram:0003e898  add r29,r11
ram:0003e89a  ld.w 0x0[r11],r10
ram:0003e89e  ld.bu 0x0[r10],r10
ram:0003e8a2  mov r8,r17
ram:0003e8a4  cmp r17,r10
ram:0003e8a6  bne 0x0003e8dc
ram:0003e8a8  mulhi 0xc,r9,r16
ram:0003e8ac  movea 0x6c,r29,r14
ram:0003e8b0  mov r16,r15
ram:0003e8b2  add r14,r15
ram:0003e8b4  ld.bu 0x1[r15],r13
ram:0003e8b8  mov lp,r12
ram:0003e8ba  cmp r12,r13
ram:0003e8bc  bne 0x0003e8dc
ram:0003e8be  mulhi 0xc,r9,r11
ram:0003e8c2  movea 0x6c,r29,r17
ram:0003e8c6  mov r11,r10
ram:0003e8c8  add r17,r10
ram:0003e8ca  st.b r0,0x1[r10]
ram:0003e8ce  mov r29,r6
ram:0003e8d0  jarl 0x0003ed96,lp
ram:0003e8d4  st.w r0,0x0[r28]
ram:0003e8d8  mov 0x1,r11
ram:0003e8da  br 0x0003e8f8
ram:0003e8dc  LAB_ram_0003e8dc: add 0x1,r9
ram:0003e8de  zxb r9
ram:0003e8e0  LAB_ram_0003e8e0: mov r9,r16
ram:0003e8e2  ld.bu 0x64[r29],r15
ram:0003e8e6  cmp r15,r16
ram:0003e8e8  bc 0x0003e85e
ram:0003e8ea  mov r29,r6
ram:0003e8ec  jarl 0x0003ed96,lp
ram:0003e8f0  mov 0x1,r14
ram:0003e8f2  st.w r14,0x0[r28]
ram:0003e8f6  mov 0x0,r11
ram:0003e8f8  LAB_ram_0003e8f8: mov r11,r10
ram:0003e8fa  ld.w 0xc[sp],lp
ram:0003e8fe  ld.w 0x0[sp],r29
ram:0003e902  ld.w 0x4[sp],r28
ram:0003e906  ld.w 0x8[sp],r27
ram:0003e90a  addi 0x10,sp,sp
ram:0003e90e  jmp [lp]
*/
