// diag_dispatch @ ram:0001d596  (784 bytes)

/* Finds the service in table 0xCAB18, runs it, sends 7F SID 78 when it takes longer */

void diag_dispatch(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (DAT_ram_01083940 == 0) {
    iVar1 = diag_check_timeout_reply();
    if (iVar1 == 0) {
      iVar1 = diag_check_wake_reply();
      if (iVar1 == 0) {
        iVar1 = diag_next_request();
        if (iVar1 != 0) {
          DAT_ram_01083b04 = **(undefined1 **)(DAT_ram_01083938 + 4);
          uVar3 = diag_find_id(&diag_ms_services,8,0,0x10,DAT_ram_01083b04);
          uVar2 = uVar3;
          if (uVar3 != 0xffff) {
            uVar2 = (uint)(byte)(&DAT_ram_000c5061)[uVar3 * 8];
          }
          DAT_ram_0108392c = (code *)0x0;
          if (*(char *)(DAT_ram_01083938 + 0xd) == '\0') {
            if ((uVar3 == 0xffff) || ((uVar2 & 1) == 0)) {
              diag_release_request();
              diag_negative(DAT_ram_01083b04,0x11);
              DAT_ram_01083940 = 2;
            }
            else {
              DAT_ram_0108392c = (code *)(&PTR_diag_04_clear_dtc_ram_000c5064)[uVar3 * 2];
              DAT_ram_01083b05 = 1;
              DAT_ram_0108394c = 0;
              DAT_ram_01083940 = 1;
            }
          }
          else if ((uVar3 == 0xffff) || ((uVar2 & 2) == 0)) {
            diag_release_request();
            DAT_ram_01083940 = 0;
          }
          else {
            DAT_ram_0108392c = (code *)(&PTR_diag_04_clear_dtc_ram_000c5064)[uVar3 * 2];
            DAT_ram_01083b05 = 1;
            DAT_ram_0108394c = 0;
            DAT_ram_01083940 = 1;
          }
        }
      }
      else {
        DAT_ram_01083940 = 2;
      }
    }
    else {
      DAT_ram_01083940 = 2;
    }
  }
  else if (DAT_ram_01083940 == 1) {
    iVar1 = diag_check_timeout_reply();
    if (iVar1 == 0) {
      iVar1 = diag_check_wake_reply();
      if (iVar1 == 0) {
        uVar2 = (*DAT_ram_0108392c)(DAT_ram_01083b05);
        uVar3 = uVar2 & 0xff00;
        if (uVar3 == 0x200) {
          diag_negative(DAT_ram_01083b04,uVar2 & 0xff);
          DAT_ram_0108392c = (code *)0x0;
          diag_release_request();
          DAT_ram_01083940 = 2;
        }
        else if (uVar3 == 0x300) {
          DAT_ram_0108392c = (code *)0x0;
          diag_release_request();
          DAT_ram_01083940 = 2;
        }
        else if (uVar3 == 0x400) {
          DAT_ram_01083b05 = 0;
          if (DAT_ram_0108394c == 0) {
            diag_negative(DAT_ram_01083b04,0x78);
            DAT_ram_0108394c = 0x1e0;
            DAT_ram_01083940 = 2;
          }
        }
        else {
          DAT_ram_0108392c = (code *)0x0;
          diag_release_request();
          DAT_ram_01083940 = 0;
        }
      }
      else {
        DAT_ram_01083940 = 2;
      }
    }
    else {
      DAT_ram_01083940 = 2;
    }
  }
  else if (DAT_ram_01083940 == 2) {
    if (DAT_ram_0108398b == '\0') {
      if (DAT_ram_01083928 == 0) {
        if (DAT_ram_0108392c == (code *)0x0) {
          DAT_ram_01083940 = 0;
        }
        else {
          DAT_ram_01083940 = 1;
        }
      }
      else {
        DAT_ram_0108392c = (code *)0x0;
        if (DAT_ram_01083938 != 0) {
          diag_release_request();
        }
        DAT_ram_01083940 = 0;
      }
    }
  }
  else {
    DAT_ram_01083940 = 0;
  }
  diag_send_response();
  return;
}


/* ---- disassembly ----
ram:0001d596  add -0x8,sp
ram:0001d598  st.w lp,0x4[sp]
ram:0001d59c  movea 0x100,r0,r10
ram:0001d5a0  movhi 0x108,r0,r10
ram:0001d5a4  ld.w 0x3940[r10],r10
ram:0001d5a8  cmp 0x1,r10
ram:0001d5aa  bc 0x0001d5be
ram:0001d5ac  bne 0x0001d5b2
ram:0001d5ae  jr 0x0001d72e
ram:0001d5b2  LAB_ram_0001d5b2: cmp 0x2,r10
ram:0001d5b4  bne 0x0001d5ba
ram:0001d5b6  jr 0x0001d836
ram:0001d5ba  LAB_ram_0001d5ba: jr 0x0001d892
ram:0001d5be  LAB_ram_0001d5be: jarl 0x0001d4ee,lp
ram:0001d5c2  cmp r0,r10
ram:0001d5c4  be 0x0001d5d4
ram:0001d5c6  mov 0x2,r17
ram:0001d5c8  movhi 0x108,r0,r1
ram:0001d5cc  st.w r17,0x3940[r1]
ram:0001d5d0  jr 0x0001d89a
ram:0001d5d4  LAB_ram_0001d5d4: jarl 0x0001d542,lp
ram:0001d5d8  cmp r0,r10
ram:0001d5da  be 0x0001d5ea
ram:0001d5dc  mov 0x2,r16
ram:0001d5de  movhi 0x108,r0,r1
ram:0001d5e2  st.w r16,0x3940[r1]
ram:0001d5e6  jr 0x0001d89a
ram:0001d5ea  LAB_ram_0001d5ea: jarl 0x0001d498,lp
ram:0001d5ee  cmp r0,r10
ram:0001d5f0  bne 0x0001d5f6
ram:0001d5f2  jr 0x0001d89a
ram:0001d5f6  LAB_ram_0001d5f6: movhi 0x108,r0,r15
ram:0001d5fa  ld.w 0x3938[r15],r15
ram:0001d5fe  ld.w 0x4[r15],r14
ram:0001d602  ld.bu 0x0[r14],r19
ram:0001d606  movhi 0x108,r0,r1
ram:0001d60a  st.b r19,0x3b04[r1]
ram:0001d60e  mov 0xc5060,r6
ram:0001d614  movhi 0x108,r0,r13
ram:0001d618  ld.bu 0x3b04[r13],r13
ram:0001d61c  st.w r13,0x0[sp]
ram:0001d620  mov 0x8,r7
ram:0001d622  mov 0x0,r8
ram:0001d624  movea 0x10,r0,r9
ram:0001d628  jarl 0x0001e130,lp
ram:0001d62c  mov r10,r9
ram:0001d62e  mov r9,r12
ram:0001d630  xori 0xffff,r12,r0
ram:0001d634  be 0x0001d64a
ram:0001d636  mov r9,r10
ram:0001d638  shl 0x3,r10
ram:0001d63a  mov r10,r11
ram:0001d63c  mov 0xc5060,r16
ram:0001d642  mov r11,r17
ram:0001d644  add r16,r17
ram:0001d646  ld.bu 0x1[r17],r10
ram:0001d64a  LAB_ram_0001d64a: movhi 0x108,r0,r1
ram:0001d64e  st.w r0,0x392c[r1]
ram:0001d652  movhi 0x108,r0,r15
ram:0001d656  ld.w 0x3938[r15],r15
ram:0001d65a  ld.bu 0xd[r15],r14
ram:0001d65e  cmp r0,r14
ram:0001d660  be 0x0001d6be
ram:0001d662  mov r9,r13
ram:0001d664  xori 0xffff,r13,r0
ram:0001d668  be 0x0001d672
ram:0001d66a  andi 0x2,r10,r12
ram:0001d66e  cmp r0,r12
ram:0001d670  bne 0x0001d682
ram:0001d672  LAB_ram_0001d672: jarl 0x0001d454,lp
ram:0001d676  movhi 0x108,r0,r1
ram:0001d67a  st.w r0,0x3940[r1]
ram:0001d67e  jr 0x0001d89a
ram:0001d682  LAB_ram_0001d682: mov r9,r10
ram:0001d684  shl 0x3,r10
ram:0001d686  mov r10,r11
ram:0001d688  mov 0xc5060,r16
ram:0001d68e  mov r11,r17
ram:0001d690  add r16,r17
ram:0001d692  ld.w 0x4[r17],r15
ram:0001d696  movhi 0x108,r0,r1
ram:0001d69a  st.w r15,0x392c[r1]
ram:0001d69e  mov 0x1,r19
ram:0001d6a0  movhi 0x108,r0,r1
ram:0001d6a4  st.b r19,0x3b05[r1]
ram:0001d6a8  movhi 0x108,r0,r1
ram:0001d6ac  st.h r0,0x394c[r1]
ram:0001d6b0  mov 0x1,r14
ram:0001d6b2  movhi 0x108,r0,r1
ram:0001d6b6  st.w r14,0x3940[r1]
ram:0001d6ba  jr 0x0001d89a
ram:0001d6be  LAB_ram_0001d6be: mov r9,r13
ram:0001d6c0  xori 0xffff,r13,r0
ram:0001d6c4  be 0x0001d6ce
ram:0001d6c6  andi 0x1,r10,r12
ram:0001d6ca  cmp r0,r12
ram:0001d6cc  bne 0x0001d6f2
ram:0001d6ce  LAB_ram_0001d6ce: jarl 0x0001d454,lp
ram:0001d6d2  movhi 0x108,r0,r11
ram:0001d6d6  ld.bu 0x3b04[r11],r11
ram:0001d6da  mov r11,r6
ram:0001d6dc  movea 0x11,r0,r7
ram:0001d6e0  jarl 0x0001e040,lp
ram:0001d6e4  mov 0x2,r10
ram:0001d6e6  movhi 0x108,r0,r1
ram:0001d6ea  st.w r10,0x3940[r1]
ram:0001d6ee  jr 0x0001d89a
ram:0001d6f2  LAB_ram_0001d6f2: mov r9,r16
ram:0001d6f4  shl 0x3,r16
ram:0001d6f6  mov r16,r17
ram:0001d6f8  mov 0xc5060,r14
ram:0001d6fe  mov r17,r15
ram:0001d700  add r14,r15
ram:0001d702  ld.w 0x4[r15],r13
ram:0001d706  movhi 0x108,r0,r1
ram:0001d70a  st.w r13,0x392c[r1]
ram:0001d70e  mov 0x1,r19
ram:0001d710  movhi 0x108,r0,r1
ram:0001d714  st.b r19,0x3b05[r1]
ram:0001d718  movhi 0x108,r0,r1
ram:0001d71c  st.h r0,0x394c[r1]
ram:0001d720  mov 0x1,r12
ram:0001d722  movhi 0x108,r0,r1
ram:0001d726  st.w r12,0x3940[r1]
ram:0001d72a  jr 0x0001d89a
ram:0001d72e  LAB_ram_0001d72e: jarl 0x0001d4ee,lp
ram:0001d732  cmp r0,r10
ram:0001d734  be 0x0001d744
ram:0001d736  mov 0x2,r11
ram:0001d738  movhi 0x108,r0,r1
ram:0001d73c  st.w r11,0x3940[r1]
ram:0001d740  jr 0x0001d89a
ram:0001d744  LAB_ram_0001d744: jarl 0x0001d542,lp
ram:0001d748  cmp r0,r10
ram:0001d74a  be 0x0001d75a
ram:0001d74c  mov 0x2,r10
ram:0001d74e  movhi 0x108,r0,r1
ram:0001d752  st.w r10,0x3940[r1]
ram:0001d756  jr 0x0001d89a
ram:0001d75a  LAB_ram_0001d75a: movhi 0x108,r0,r17
ram:0001d75e  ld.bu 0x3b05[r17],r17
ram:0001d762  mov r17,r6
ram:0001d764  movhi 0x108,r0,r16
ram:0001d768  ld.w 0x392c[r16],r16
ram:0001d76c  mov 0x1d774,lp
ram:0001d772  jmp [r16]
ram:0001d774  mov r10,r15
ram:0001d776  andi 0xff00,r15,r11
ram:0001d77a  movea 0x200,r0,r18
ram:0001d77e  cmp r18,r11
ram:0001d780  be 0x0001d7ac
ram:0001d782  movea 0x300,r0,r18
ram:0001d786  cmp r18,r11
ram:0001d788  be 0x0001d794
ram:0001d78a  movea 0x400,r0,r18
ram:0001d78e  cmp r18,r11
ram:0001d790  be 0x0001d7e0
ram:0001d792  br 0x0001d820
ram:0001d794  LAB_ram_0001d794: movhi 0x108,r0,r1
ram:0001d798  st.w r0,0x392c[r1]
ram:0001d79c  jarl 0x0001d454,lp
ram:0001d7a0  mov 0x2,r14
ram:0001d7a2  movhi 0x108,r0,r1
ram:0001d7a6  st.w r14,0x3940[r1]
ram:0001d7aa  br 0x0001d89a
ram:0001d7ac  LAB_ram_0001d7ac: movhi 0x108,r0,r13
ram:0001d7b0  ld.bu 0x3b04[r13],r13
ram:0001d7b4  mov r13,r6
ram:0001d7b6  mov r10,r12
ram:0001d7b8  andi 0xff,r12,r11
ram:0001d7bc  mov r11,r10
ram:0001d7be  zxb r10
ram:0001d7c0  mov r10,r17
ram:0001d7c2  mov r17,r7
ram:0001d7c4  jarl 0x0001e040,lp
ram:0001d7c8  movhi 0x108,r0,r1
ram:0001d7cc  st.w r0,0x392c[r1]
ram:0001d7d0  jarl 0x0001d454,lp
ram:0001d7d4  mov 0x2,r16
ram:0001d7d6  movhi 0x108,r0,r1
ram:0001d7da  st.w r16,0x3940[r1]
ram:0001d7de  br 0x0001d89a
ram:0001d7e0  LAB_ram_0001d7e0: mov 0x0,r19
ram:0001d7e2  movhi 0x108,r0,r1
ram:0001d7e6  st.b r19,0x3b05[r1]
ram:0001d7ea  movhi 0x108,r0,r15
ram:0001d7ee  ld.hu 0x394c[r15],r15
ram:0001d7f2  cmp r0,r15
ram:0001d7f4  bne 0x0001d89a
ram:0001d7f6  movhi 0x108,r0,r14
ram:0001d7fa  ld.bu 0x3b04[r14],r14
ram:0001d7fe  mov r14,r6
ram:0001d800  movea 0x78,r0,r7
ram:0001d804  jarl 0x0001e040,lp
ram:0001d808  movea 0x1e0,r0,r13
ram:0001d80c  movhi 0x108,r0,r1
ram:0001d810  st.h r13,0x394c[r1]
ram:0001d814  mov 0x2,r12
ram:0001d816  movhi 0x108,r0,r1
ram:0001d81a  st.w r12,0x3940[r1]
ram:0001d81e  br 0x0001d89a
ram:0001d820  LAB_ram_0001d820: movhi 0x108,r0,r1
ram:0001d824  st.w r0,0x392c[r1]
ram:0001d828  jarl 0x0001d454,lp
ram:0001d82c  movhi 0x108,r0,r1
ram:0001d830  st.w r0,0x3940[r1]
ram:0001d834  br 0x0001d89a
ram:0001d836  LAB_ram_0001d836: movhi 0x108,r0,r11
ram:0001d83a  ld.bu 0x398b[r11],r11
ram:0001d83e  cmp r0,r11
ram:0001d840  bne 0x0001d89a
ram:0001d842  movhi 0x108,r0,r10
ram:0001d846  ld.w 0x3928[r10],r10
ram:0001d84a  cmp r0,r10
ram:0001d84c  bne 0x0001d870
ram:0001d84e  movhi 0x108,r0,r17
ram:0001d852  ld.w 0x392c[r17],r17
ram:0001d856  cmp r0,r17
ram:0001d858  be 0x0001d866
ram:0001d85a  mov 0x1,r16
ram:0001d85c  movhi 0x108,r0,r1
ram:0001d860  st.w r16,0x3940[r1]
ram:0001d864  br 0x0001d89a
ram:0001d866  LAB_ram_0001d866: movhi 0x108,r0,r1
ram:0001d86a  st.w r0,0x3940[r1]
ram:0001d86e  br 0x0001d89a
ram:0001d870  LAB_ram_0001d870: movhi 0x108,r0,r1
ram:0001d874  st.w r0,0x392c[r1]
ram:0001d878  movhi 0x108,r0,r15
ram:0001d87c  ld.w 0x3938[r15],r15
ram:0001d880  cmp r0,r15
ram:0001d882  be 0x0001d888
ram:0001d884  jarl 0x0001d454,lp
ram:0001d888  LAB_ram_0001d888: movhi 0x108,r0,r1
ram:0001d88c  st.w r0,0x3940[r1]
ram:0001d890  br 0x0001d89a
ram:0001d892  LAB_ram_0001d892: movhi 0x108,r0,r1
ram:0001d896  st.w r0,0x3940[r1]
ram:0001d89a  LAB_ram_0001d89a: jarl 0x0001dfcc,lp
ram:0001d89e  ld.w 0x4[sp],lp
ram:0001d8a2  add 0x8,sp
ram:0001d8a4  jmp [lp]
*/
