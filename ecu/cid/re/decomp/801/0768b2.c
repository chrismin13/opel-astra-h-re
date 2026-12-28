// OAT_UpdateIceWarning @ ram:000768b2  (252 bytes)

/* Ice warning: on at <= 3.0 C when armed, off and armed at >= 5.0 C or ignition off, off and
   disarmed at <= -5.0 C */

void OAT_UpdateIceWarning(int param_1,char param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = *(char *)(param_1 + 0x68);
  if ((param_2 == '\0') || (*(char *)(param_1 + 0x76) != '\0')) {
    *(undefined1 *)(param_1 + 0x68) = 0;
  }
  else {
    cVar2 = CBcFunction_GetIgnition(param_1);
    if (cVar2 == '\0') {
      if (*(short *)(param_1 + 0x72) < -9) {
        DAT_ram_01082799 = '\0';
        if (DAT_ram_01082798 != '\0') {
          *(undefined1 *)(param_1 + 0x68) = 0;
        }
      }
      else if ((*(short *)(param_1 + 0x72) < 7) && (DAT_ram_01082799 != '\0')) {
        if ((*(char *)(param_1 + 0x69) == '\0') && (*(int *)(param_1 + 0x30) == 2)) {
          *(undefined1 *)(param_1 + 0x68) = 1;
        }
      }
      else if (9 < *(short *)(param_1 + 0x72)) {
        DAT_ram_01082799 = '\x01';
        *(undefined1 *)(param_1 + 0x68) = 0;
      }
      DAT_ram_01082798 = '\0';
    }
    else {
      DAT_ram_01082798 = '\x01';
      *(undefined1 *)(param_1 + 0x68) = 0;
      DAT_ram_01082799 = '\x01';
    }
  }
  if (cVar1 != *(char *)(param_1 + 0x68)) {
    if (*(char *)(param_1 + 0x68) == '\0') {
      cs_call_subscribers(0xfe,0,0);
    }
    else {
      cs_call_subscribers(0xfd,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000768b2  add -0xc,sp
ram:000768b4  st.w lp,0x8[sp]
ram:000768b8  st.w r28,0x4[sp]
ram:000768bc  st.w r29,0x0[sp]
ram:000768c0  mov r6,r29
ram:000768c2  zxb r7
ram:000768c4  ld.bu 0x68[r29],r28
ram:000768c8  mov r7,r17
ram:000768ca  cmp r0,r17
ram:000768cc  be 0x0007696e
ram:000768ce  ld.bu 0x76[r29],r16
ram:000768d2  cmp r0,r16
ram:000768d4  bne 0x0007696e
ram:000768d6  mov r29,r6
ram:000768d8  jarl 0x0006f716,lp
ram:000768dc  zxb r10
ram:000768de  cmp r0,r10
ram:000768e0  bne 0x00076954
ram:000768e2  ld.h 0x72[r29],r15
ram:000768e6  cmp -0xa,r15
ram:000768e8  bgt 0x00076906
ram:000768ea  mov 0x0,r19
ram:000768ec  movhi 0x108,r0,r1
ram:000768f0  st.b r19,0x2799[r1]
ram:000768f4  movhi 0x108,r0,r14
ram:000768f8  ld.bu 0x2798[r14],r14
ram:000768fc  cmp r0,r14
ram:000768fe  be 0x00076948
ram:00076900  st.b r0,0x68[r29]
ram:00076904  br 0x00076948
ram:00076906  LAB_ram_00076906: ld.h 0x72[r29],r13
ram:0007690a  cmp 0x6,r13
ram:0007690c  bgt 0x00076932
ram:0007690e  movhi 0x108,r0,r12
ram:00076912  ld.bu 0x2799[r12],r12
ram:00076916  cmp r0,r12
ram:00076918  be 0x00076932
ram:0007691a  ld.bu 0x69[r29],r11
ram:0007691e  cmp r0,r11
ram:00076920  bne 0x00076948
ram:00076922  ld.w 0x30[r29],r10
ram:00076926  cmp 0x2,r10
ram:00076928  bne 0x00076948
ram:0007692a  mov 0x1,r17
ram:0007692c  st.b r17,0x68[r29]
ram:00076930  br 0x00076948
ram:00076932  LAB_ram_00076932: ld.h 0x72[r29],r16
ram:00076936  cmp 0xa,r16
ram:00076938  blt 0x00076948
ram:0007693a  mov 0x1,r19
ram:0007693c  movhi 0x108,r0,r1
ram:00076940  st.b r19,0x2799[r1]
ram:00076944  st.b r0,0x68[r29]
ram:00076948  LAB_ram_00076948: mov 0x0,r19
ram:0007694a  movhi 0x108,r0,r1
ram:0007694e  st.b r19,0x2798[r1]
ram:00076952  br 0x00076972
ram:00076954  LAB_ram_00076954: mov 0x1,r19
ram:00076956  movhi 0x108,r0,r1
ram:0007695a  st.b r19,0x2798[r1]
ram:0007695e  st.b r0,0x68[r29]
ram:00076962  mov 0x1,r19
ram:00076964  movhi 0x108,r0,r1
ram:00076968  st.b r19,0x2799[r1]
ram:0007696c  br 0x00076972
ram:0007696e  LAB_ram_0007696e: st.b r0,0x68[r29]
ram:00076972  LAB_ram_00076972: mov r28,r15
ram:00076974  ld.bu 0x68[r29],r14
ram:00076978  cmp r14,r15
ram:0007697a  be 0x0007699e
ram:0007697c  ld.bu 0x68[r29],r13
ram:00076980  cmp r0,r13
ram:00076982  be 0x00076992
ram:00076984  movea 0xfd,r0,r6
ram:00076988  mov 0x0,r7
ram:0007698a  mov 0x0,r8
ram:0007698c  jarl 0x00039aae,lp
ram:00076990  br 0x0007699e
ram:00076992  LAB_ram_00076992: movea 0xfe,r0,r6
ram:00076996  mov 0x0,r7
ram:00076998  mov 0x0,r8
ram:0007699a  jarl 0x00039aae,lp
ram:0007699e  LAB_ram_0007699e: ld.w 0x8[sp],lp
ram:000769a2  ld.w 0x0[sp],r29
ram:000769a6  ld.w 0x4[sp],r28
ram:000769aa  add 0xc,sp
ram:000769ac  jmp [lp]
*/
