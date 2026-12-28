// OAT_UpdateIceWarning @ ram:00076328  (252 bytes)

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
ram:00076328  add -0xc,sp
ram:0007632a  st.w lp,0x8[sp]
ram:0007632e  st.w r28,0x4[sp]
ram:00076332  st.w r29,0x0[sp]
ram:00076336  mov r6,r29
ram:00076338  zxb r7
ram:0007633a  ld.bu 0x68[r29],r28
ram:0007633e  mov r7,r17
ram:00076340  cmp r0,r17
ram:00076342  be 0x000763e4
ram:00076344  ld.bu 0x76[r29],r16
ram:00076348  cmp r0,r16
ram:0007634a  bne 0x000763e4
ram:0007634c  mov r29,r6
ram:0007634e  jarl 0x0006f572,lp
ram:00076352  zxb r10
ram:00076354  cmp r0,r10
ram:00076356  bne 0x000763ca
ram:00076358  ld.h 0x72[r29],r15
ram:0007635c  cmp -0xa,r15
ram:0007635e  bgt 0x0007637c
ram:00076360  mov 0x0,r19
ram:00076362  movhi 0x108,r0,r1
ram:00076366  st.b r19,0x2799[r1]
ram:0007636a  movhi 0x108,r0,r14
ram:0007636e  ld.bu 0x2798[r14],r14
ram:00076372  cmp r0,r14
ram:00076374  be 0x000763be
ram:00076376  st.b r0,0x68[r29]
ram:0007637a  br 0x000763be
ram:0007637c  LAB_ram_0007637c: ld.h 0x72[r29],r13
ram:00076380  cmp 0x6,r13
ram:00076382  bgt 0x000763a8
ram:00076384  movhi 0x108,r0,r12
ram:00076388  ld.bu 0x2799[r12],r12
ram:0007638c  cmp r0,r12
ram:0007638e  be 0x000763a8
ram:00076390  ld.bu 0x69[r29],r11
ram:00076394  cmp r0,r11
ram:00076396  bne 0x000763be
ram:00076398  ld.w 0x30[r29],r10
ram:0007639c  cmp 0x2,r10
ram:0007639e  bne 0x000763be
ram:000763a0  mov 0x1,r17
ram:000763a2  st.b r17,0x68[r29]
ram:000763a6  br 0x000763be
ram:000763a8  LAB_ram_000763a8: ld.h 0x72[r29],r16
ram:000763ac  cmp 0xa,r16
ram:000763ae  blt 0x000763be
ram:000763b0  mov 0x1,r19
ram:000763b2  movhi 0x108,r0,r1
ram:000763b6  st.b r19,0x2799[r1]
ram:000763ba  st.b r0,0x68[r29]
ram:000763be  LAB_ram_000763be: mov 0x0,r19
ram:000763c0  movhi 0x108,r0,r1
ram:000763c4  st.b r19,0x2798[r1]
ram:000763c8  br 0x000763e8
ram:000763ca  LAB_ram_000763ca: mov 0x1,r19
ram:000763cc  movhi 0x108,r0,r1
ram:000763d0  st.b r19,0x2798[r1]
ram:000763d4  st.b r0,0x68[r29]
ram:000763d8  mov 0x1,r19
ram:000763da  movhi 0x108,r0,r1
ram:000763de  st.b r19,0x2799[r1]
ram:000763e2  br 0x000763e8
ram:000763e4  LAB_ram_000763e4: st.b r0,0x68[r29]
ram:000763e8  LAB_ram_000763e8: mov r28,r15
ram:000763ea  ld.bu 0x68[r29],r14
ram:000763ee  cmp r14,r15
ram:000763f0  be 0x00076414
ram:000763f2  ld.bu 0x68[r29],r13
ram:000763f6  cmp r0,r13
ram:000763f8  be 0x00076408
ram:000763fa  movea 0xfd,r0,r6
ram:000763fe  mov 0x0,r7
ram:00076400  mov 0x0,r8
ram:00076402  jarl 0x00039a90,lp
ram:00076406  br 0x00076414
ram:00076408  LAB_ram_00076408: movea 0xfe,r0,r6
ram:0007640c  mov 0x0,r7
ram:0007640e  mov 0x0,r8
ram:00076410  jarl 0x00039a90,lp
ram:00076414  LAB_ram_00076414: ld.w 0x8[sp],lp
ram:00076418  ld.w 0x0[sp],r29
ram:0007641c  ld.w 0x4[sp],r28
ram:00076420  add 0xc,sp
ram:00076422  jmp [lp]
*/
