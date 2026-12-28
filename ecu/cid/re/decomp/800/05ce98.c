// Tpl_FtaPosition @ ram:0005ce98  (112 bytes)

/* arrow position, small or large */

undefined4 Tpl_FtaPosition(undefined4 param_1,short param_2,char param_3,short *param_4)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  
  if (0 < param_2) {
    for (uVar3 = 0;
        (psVar2 = (short *)0x0, uVar3 < (byte)*PTR_DAT_ram_0012a314_ram_00125e48 &&
        (psVar2 = (short *)(PTR_DAT_ram_0012b9f0_ram_00125e08 + uVar3 * 0x10), *psVar2 != param_2));
        uVar3 = uVar3 + 1 & 0xffff) {
    }
    if (psVar2 != (short *)0x0) {
      if (param_3 == '\0') {
        sVar1 = psVar2[4];
      }
      else {
        if (param_3 != '\x01') {
          return 0;
        }
        sVar1 = psVar2[2];
      }
      *param_4 = sVar1;
      if (param_3 == '\0') {
        sVar1 = psVar2[5];
      }
      else {
        sVar1 = psVar2[3];
      }
      param_4[1] = sVar1;
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005ce98  sxh r7
ram:0005ce9a  zxb r8
ram:0005ce9c  mov 0x0,r10
ram:0005ce9e  cmp r0,r7
ram:0005cea0  ble 0x0005cf04
ram:0005cea2  mov 0x0,r15
ram:0005cea4  br 0x0005cec4
ram:0005cea6  LAB_ram_0005cea6: movhi 0x12,r0,r14
ram:0005ceaa  ld.w 0x5e08[r14],r14
ram:0005ceae  mov r15,r11
ram:0005ceb0  shl 0x4,r11
ram:0005ceb2  add r14,r11
ram:0005ceb4  ld.h 0x0[r11],r13
ram:0005ceb8  cmp r7,r13
ram:0005ceba  bne 0x0005cec0
ram:0005cebc  mov r11,r10
ram:0005cebe  br 0x0005ced4
ram:0005cec0  LAB_ram_0005cec0: add 0x1,r15
ram:0005cec2  zxh r15
ram:0005cec4  LAB_ram_0005cec4: movhi 0x12,r0,r17
ram:0005cec8  ld.w 0x5e48[r17],r17
ram:0005cecc  ld.bu 0x0[r17],r17
ram:0005ced0  cmp r17,r15
ram:0005ced2  bc 0x0005cea6
ram:0005ced4  LAB_ram_0005ced4: cmp r0,r10
ram:0005ced6  be 0x0005cf04
ram:0005ced8  cmp r0,r8
ram:0005ceda  be 0x0005cee6
ram:0005cedc  cmp 0x1,r8
ram:0005cede  bne 0x0005cf04
ram:0005cee0  ld.h 0x4[r10],r11
ram:0005cee4  br 0x0005ceea
ram:0005cee6  LAB_ram_0005cee6: ld.h 0x8[r10],r11
ram:0005ceea  LAB_ram_0005ceea: st.h r11,0x0[r9]
ram:0005ceee  cmp r0,r8
ram:0005cef0  be 0x0005cef8
ram:0005cef2  ld.h 0x6[r10],r10
ram:0005cef6  br 0x0005cefc
ram:0005cef8  LAB_ram_0005cef8: ld.h 0xa[r10],r10
ram:0005cefc  LAB_ram_0005cefc: st.h r10,0x2[r9]
ram:0005cf00  mov 0x1,r10
ram:0005cf02  br 0x0005cf06
ram:0005cf04  LAB_ram_0005cf04: mov 0x0,r10
ram:0005cf06  LAB_ram_0005cf06: jmp [lp]
*/
