// vn_init @ ram:0000dd0e  (602 bytes)

/* (channel) All networks off, bus state 2 */

void vn_init(int param_1)

{
  char cVar1;
  int iVar2;
  
  vn_start_can(param_1);
  can_global_irq_disable();
  (&DAT_ram_0108386b)[param_1 * 4] = 0;
  (&DAT_ram_0108386a)[param_1 * 4] = 0;
  (&DAT_ram_01083869)[param_1 * 4] = 0;
  (&DAT_ram_01083868)[param_1 * 4] = 0;
  *(undefined2 *)(&DAT_ram_01083880 + param_1 * 2) = 0;
  (&DAT_ram_0108388c)[param_1] = 0;
  (&DAT_ram_0108388e)[param_1] = 0;
  cVar1 = (&DAT_ram_000bce75)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000bce74)[param_1]) break;
    *(undefined2 *)(&DAT_ram_01083898 + iVar2 * 2) = 0;
    (&DAT_ram_010838b4)[iVar2] = 0;
  }
  cVar1 = (&DAT_ram_000bce99)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000bce98)[param_1]) break;
    (&DAT_ram_01083895)[iVar2] = 0;
    (&DAT_ram_01083892)[iVar2] = 0;
  }
  *(undefined4 *)(&DAT_ram_01083870 + param_1 * 4) = 0;
  *(undefined2 *)(&DAT_ram_01083878 + param_1 * 2) = 0;
  (&DAT_ram_0108388a)[param_1] = 0;
  vn_set_state(param_1,2);
  *(undefined2 *)(&DAT_ram_01083884 + param_1 * 2) =
       *(undefined2 *)(&DAT_ram_000bc9d8 + param_1 * 2);
  (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 2;
  (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 1;
  (&DAT_ram_01083888)[param_1] = (&DAT_ram_000bd044)[param_1] + '\x01';
  if ((&DAT_ram_0108388e)[param_1] == '\0') {
    (&DAT_ram_0108388e)[param_1] = (&DAT_ram_000bd038)[param_1 * 2] + '\x01';
  }
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0000dd0e  add -0x8,sp
ram:0000dd10  st.w lp,0x4[sp]
ram:0000dd14  st.w r29,0x0[sp]
ram:0000dd18  mov r6,r29
ram:0000dd1a  mov r29,r6
ram:0000dd1c  jarl 0x0000fae8,lp
ram:0000dd20  jarl 0x0000a600,lp
ram:0000dd24  mov r29,r16
ram:0000dd26  shl 0x2,r16
ram:0000dd28  mov r16,r17
ram:0000dd2a  mov 0x1083868,r14
ram:0000dd30  mov r17,r15
ram:0000dd32  add r14,r15
ram:0000dd34  addi 0x3,r15,r13
ram:0000dd38  st.b r0,0x0[r13]
ram:0000dd3c  mov r29,r11
ram:0000dd3e  shl 0x2,r11
ram:0000dd40  mov r11,r12
ram:0000dd42  mov 0x1083868,r17
ram:0000dd48  mov r12,r10
ram:0000dd4a  add r17,r10
ram:0000dd4c  addi 0x2,r10,r16
ram:0000dd50  st.b r0,0x0[r16]
ram:0000dd54  mov r29,r14
ram:0000dd56  shl 0x2,r14
ram:0000dd58  mov r14,r15
ram:0000dd5a  mov 0x1083868,r12
ram:0000dd60  mov r15,r13
ram:0000dd62  add r12,r13
ram:0000dd64  addi 0x1,r13,r11
ram:0000dd68  st.b r0,0x0[r11]
ram:0000dd6c  mov r29,r17
ram:0000dd6e  shl 0x2,r17
ram:0000dd70  mov r17,r10
ram:0000dd72  mov 0x1083868,r15
ram:0000dd78  mov r10,r16
ram:0000dd7a  add r15,r16
ram:0000dd7c  st.b r0,0x0[r16]
ram:0000dd80  mov r29,r13
ram:0000dd82  shl 0x1,r13
ram:0000dd84  mov r13,r14
ram:0000dd86  mov 0x1083880,r11
ram:0000dd8c  mov r14,r12
ram:0000dd8e  add r11,r12
ram:0000dd90  st.h r0,0x0[r12]
ram:0000dd94  mov 0x108388c,r17
ram:0000dd9a  mov r29,r10
ram:0000dd9c  add r17,r10
ram:0000dd9e  st.b r0,0x0[r10]
ram:0000dda2  mov 0x108388e,r15
ram:0000dda8  mov r29,r16
ram:0000ddaa  add r15,r16
ram:0000ddac  st.b r0,0x0[r16]
ram:0000ddb0  addi 0x1,r29,r14
ram:0000ddb4  mov 0xbce74,r12
ram:0000ddba  mov r14,r13
ram:0000ddbc  add r12,r13
ram:0000ddbe  ld.b 0x0[r13],r11
ram:0000ddc2  mov r11,r10
ram:0000ddc4  addi -0x1,r10,r17
ram:0000ddc8  mov r17,r16
ram:0000ddca  sxb r16
ram:0000ddcc  mov r16,r9
ram:0000ddce  br 0x0000ddf8
ram:0000ddd0  LAB_ram_0000ddd0: mov r9,r14
ram:0000ddd2  shl 0x1,r14
ram:0000ddd4  mov r14,r15
ram:0000ddd6  mov 0x1083898,r12
ram:0000dddc  mov r15,r13
ram:0000ddde  add r12,r13
ram:0000dde0  st.h r0,0x0[r13]
ram:0000dde4  mov 0x10838b4,r10
ram:0000ddea  mov r9,r17
ram:0000ddec  add r10,r17
ram:0000ddee  mov r17,r11
ram:0000ddf0  st.b r0,0x0[r11]
ram:0000ddf4  add -0x1,r9
ram:0000ddf6  sxb r9
ram:0000ddf8  LAB_ram_0000ddf8: mov r9,r16
ram:0000ddfa  mov 0xbce74,r14
ram:0000de00  mov r29,r15
ram:0000de02  add r14,r15
ram:0000de04  ld.b 0x0[r15],r13
ram:0000de08  mov r13,r12
ram:0000de0a  cmp r12,r16
ram:0000de0c  bge 0x0000ddd0
ram:0000de0e  addi 0x1,r29,r11
ram:0000de12  mov 0xbce98,r17
ram:0000de18  mov r11,r10
ram:0000de1a  add r17,r10
ram:0000de1c  ld.b 0x0[r10],r16
ram:0000de20  mov r16,r15
ram:0000de22  addi -0x1,r15,r14
ram:0000de26  mov r14,r13
ram:0000de28  sxb r13
ram:0000de2a  mov r13,r9
ram:0000de2c  br 0x0000de52
ram:0000de2e  LAB_ram_0000de2e: mov 0x1083895,r11
ram:0000de34  mov r9,r10
ram:0000de36  add r11,r10
ram:0000de38  mov r10,r12
ram:0000de3a  st.b r0,0x0[r12]
ram:0000de3e  mov 0x1083892,r16
ram:0000de44  mov r9,r15
ram:0000de46  add r16,r15
ram:0000de48  mov r15,r17
ram:0000de4a  st.b r0,0x0[r17]
ram:0000de4e  add -0x1,r9
ram:0000de50  sxb r9
ram:0000de52  LAB_ram_0000de52: mov r9,r14
ram:0000de54  mov 0xbce98,r12
ram:0000de5a  mov r29,r13
ram:0000de5c  add r12,r13
ram:0000de5e  ld.b 0x0[r13],r11
ram:0000de62  mov r11,r10
ram:0000de64  cmp r10,r14
ram:0000de66  bge 0x0000de2e
ram:0000de68  mov r29,r16
ram:0000de6a  shl 0x2,r16
ram:0000de6c  mov r16,r17
ram:0000de6e  mov 0x1083870,r14
ram:0000de74  mov r17,r15
ram:0000de76  add r14,r15
ram:0000de78  st.w r0,0x0[r15]
ram:0000de7c  mov r29,r12
ram:0000de7e  shl 0x1,r12
ram:0000de80  mov r12,r13
ram:0000de82  mov 0x1083878,r10
ram:0000de88  mov r13,r11
ram:0000de8a  add r10,r11
ram:0000de8c  st.h r0,0x0[r11]
ram:0000de90  mov 0x108388a,r16
ram:0000de96  mov r29,r17
ram:0000de98  add r16,r17
ram:0000de9a  st.b r0,0x0[r17]
ram:0000de9e  mov r29,r6
ram:0000dea0  mov 0x2,r7
ram:0000dea2  jarl 0x0000cd70,lp
ram:0000dea6  mov r29,r14
ram:0000dea8  shl 0x1,r14
ram:0000deaa  mov r14,r15
ram:0000deac  mov 0x1083884,r12
ram:0000deb2  mov r15,r13
ram:0000deb4  add r12,r13
ram:0000deb6  mov r29,r10
ram:0000deb8  shl 0x1,r10
ram:0000deba  mov r10,r11
ram:0000debc  mov 0xbc9d8,r16
ram:0000dec2  mov r11,r17
ram:0000dec4  add r16,r17
ram:0000dec6  ld.hu 0x0[r17],r15
ram:0000deca  st.h r15,0x0[r13]
ram:0000dece  mov r29,r13
ram:0000ded0  shl 0x2,r13
ram:0000ded2  mov r13,r14
ram:0000ded4  mov 0x1083868,r11
ram:0000deda  mov r14,r12
ram:0000dedc  add r11,r12
ram:0000dede  set1 0x1,0x2[r12]
ram:0000dee2  mov r29,r17
ram:0000dee4  shl 0x2,r17
ram:0000dee6  mov r17,r10
ram:0000dee8  mov 0x1083868,r15
ram:0000deee  mov r10,r16
ram:0000def0  add r15,r16
ram:0000def2  set1 0x0,0x2[r16]
ram:0000def6  mov 0x1083888,r13
ram:0000defc  mov r29,r14
ram:0000defe  add r13,r14
ram:0000df00  mov 0xbd044,r11
ram:0000df06  mov r29,r12
ram:0000df08  add r11,r12
ram:0000df0a  ld.bu 0x0[r12],r10
ram:0000df0e  addi 0x1,r10,r17
ram:0000df12  mov r17,r16
ram:0000df14  zxb r16
ram:0000df16  st.b r16,0x0[r14]
ram:0000df1a  mov 0x108388e,r14
ram:0000df20  mov r29,r15
ram:0000df22  add r14,r15
ram:0000df24  ld.bu 0x0[r15],r13
ram:0000df28  cmp r0,r13
ram:0000df2a  bne 0x0000df58
ram:0000df2c  mov 0x108388e,r11
ram:0000df32  mov r29,r12
ram:0000df34  add r11,r12
ram:0000df36  mov r29,r17
ram:0000df38  shl 0x1,r17
ram:0000df3a  mov r17,r10
ram:0000df3c  mov 0xbd038,r15
ram:0000df42  mov r10,r16
ram:0000df44  add r15,r16
ram:0000df46  ld.bu 0x0[r16],r14
ram:0000df4a  mov r14,r13
ram:0000df4c  addi 0x1,r13,r11
ram:0000df50  mov r11,r10
ram:0000df52  zxb r10
ram:0000df54  st.b r10,0x0[r12]
ram:0000df58  LAB_ram_0000df58: jarl 0x0000a5ce,lp
ram:0000df5c  ld.w 0x4[sp],lp
ram:0000df60  ld.w 0x0[sp],r29
ram:0000df64  add 0x8,sp
ram:0000df66  jmp [lp]
*/
