// dtc_send_next @ ram:0001de12  (308 bytes)

/* Service A9 81: next matching code as 81 c1 c2 c3 status, closing with zeros and 1E */

void dtc_send_next(void)

{
  int iVar1;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if ((DAT_ram_01083969 != '\0') && (DAT_ram_0108393c == 0)) {
    iVar1 = dtc_next(&DAT_ram_01083958,DAT_ram_01083970,&local_8);
    if (iVar1 == 0) {
      DAT_ram_010839e1 = 0x81;
      DAT_ram_010839e2 = 0;
      DAT_ram_010839e3 = 0;
      DAT_ram_010839e4 = 0;
      DAT_ram_010839e5 = 0x1e;
      DAT_ram_010839e0 = 5;
      diag_send_response_ms();
      DAT_ram_01083952 = 10;
      DAT_ram_0108393c = 1;
      DAT_ram_01083969 = '\0';
    }
    else {
      DAT_ram_010839e1 = 0x81;
      DAT_ram_010839e2 = local_8;
      DAT_ram_010839e3 = uStack_7;
      DAT_ram_010839e4 = uStack_6;
      DAT_ram_010839e5 = uStack_5;
      DAT_ram_010839e0 = 5;
      diag_send_response_ms();
      DAT_ram_01083952 = 10;
      DAT_ram_0108393c = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001de12  add -0x8,sp
ram:0001de14  st.w lp,0x4[sp]
ram:0001de18  movhi 0x108,r0,r17
ram:0001de1c  ld.bu 0x3969[r17],r17
ram:0001de20  cmp r0,r17
ram:0001de22  bne 0x0001de28
ram:0001de24  jr 0x0001df3e
ram:0001de28  LAB_ram_0001de28: movhi 0x108,r0,r16
ram:0001de2c  ld.w 0x393c[r16],r16
ram:0001de30  cmp r0,r16
ram:0001de32  be 0x0001de38
ram:0001de34  jr 0x0001df3e
ram:0001de38  LAB_ram_0001de38: movhi 0x108,r0,r15
ram:0001de3c  ld.bu 0x3970[r15],r15
ram:0001de40  mov r15,r7
ram:0001de42  mov 0x1083958,r6
ram:0001de48  movea 0x0,sp,r8
ram:0001de4c  jarl 0x0001e608,lp
ram:0001de50  cmp r0,r10
ram:0001de52  be 0x0001decc
ram:0001de54  movea 0x81,r0,r14
ram:0001de58  movhi 0x108,r0,r1
ram:0001de5c  st.b r14,0x39e1[r1]
ram:0001de60  mov 0x10839e1,r12
ram:0001de66  addi 0x1,r12,r13
ram:0001de6a  ld.bu 0x0[sp],r11
ram:0001de6e  st.b r11,0x0[r13]
ram:0001de72  mov 0x10839e1,r17
ram:0001de78  addi 0x2,r17,r10
ram:0001de7c  ld.bu 0x1[sp],r16
ram:0001de80  st.b r16,0x0[r10]
ram:0001de84  mov 0x10839e1,r14
ram:0001de8a  addi 0x3,r14,r15
ram:0001de8e  ld.bu 0x2[sp],r13
ram:0001de92  st.b r13,0x0[r15]
ram:0001de96  mov 0x10839e1,r11
ram:0001de9c  addi 0x4,r11,r12
ram:0001dea0  ld.bu 0x3[sp],r10
ram:0001dea4  st.b r10,0x0[r12]
ram:0001dea8  mov 0x5,r17
ram:0001deaa  movhi 0x108,r0,r1
ram:0001deae  st.b r17,0x39e0[r1]
ram:0001deb2  jarl 0x000406dc,lp
ram:0001deb6  mov 0xa,r16
ram:0001deb8  movhi 0x108,r0,r1
ram:0001debc  st.h r16,0x3952[r1]
ram:0001dec0  mov 0x1,r15
ram:0001dec2  movhi 0x108,r0,r1
ram:0001dec6  st.w r15,0x393c[r1]
ram:0001deca  br 0x0001df3e
ram:0001decc  LAB_ram_0001decc: movea 0x81,r0,r14
ram:0001ded0  movhi 0x108,r0,r1
ram:0001ded4  st.b r14,0x39e1[r1]
ram:0001ded8  mov 0x10839e1,r12
ram:0001dede  addi 0x1,r12,r13
ram:0001dee2  st.b r0,0x0[r13]
ram:0001dee6  mov 0x10839e1,r10
ram:0001deec  addi 0x2,r10,r11
ram:0001def0  st.b r0,0x0[r11]
ram:0001def4  mov 0x10839e1,r16
ram:0001defa  addi 0x3,r16,r17
ram:0001defe  st.b r0,0x0[r17]
ram:0001df02  mov 0x10839e1,r14
ram:0001df08  addi 0x4,r14,r15
ram:0001df0c  movea 0x1e,r0,r13
ram:0001df10  st.b r13,0x0[r15]
ram:0001df14  mov 0x5,r12
ram:0001df16  movhi 0x108,r0,r1
ram:0001df1a  st.b r12,0x39e0[r1]
ram:0001df1e  jarl 0x000406dc,lp
ram:0001df22  mov 0xa,r11
ram:0001df24  movhi 0x108,r0,r1
ram:0001df28  st.h r11,0x3952[r1]
ram:0001df2c  mov 0x1,r10
ram:0001df2e  movhi 0x108,r0,r1
ram:0001df32  st.w r10,0x393c[r1]
ram:0001df36  movhi 0x108,r0,r1
ram:0001df3a  st.b r0,0x3969[r1]
ram:0001df3e  LAB_ram_0001df3e: ld.w 0x4[sp],lp
ram:0001df42  add 0x8,sp
ram:0001df44  jmp [lp]
*/
