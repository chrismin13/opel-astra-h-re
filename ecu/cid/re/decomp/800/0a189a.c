// Key_SendGroupFude @ ram:000a189a  (268 bytes)

/* 46 source destination type group 00 */

void Key_SendGroupFude(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 local_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  
  uStack_11 = param_3;
  if (*(int *)(param_1 + 4) == 6) {
    local_14 = 0x46;
    uStack_13 = 0;
    uStack_10 = *param_1;
    uStack_f = 0;
    uStack_12 = param_2;
    iVar1 = furucomm_user_of_node(param_2,&uStack_c);
    if (iVar1 == 0) {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("SendKeyGroupFude: Could not map FU 0x%x to ECU node id",uStack_12);
    }
  }
  else {
    local_14 = 0x46;
    uStack_12 = 0;
    uStack_10 = *param_1;
    uStack_f = 0;
    uStack_c = *(undefined4 *)(param_1 + 4);
    uStack_13 = param_2;
  }
  log_begin_module(DAT_ram_010c1ad8,8);
  log_printf("SendKeyGroupFude: KeyGroup FUDE [%x, %x, %x, %x, %x, %x] sent to node 0x%x",local_14,
             uStack_13,uStack_12,uStack_11,uStack_10,uStack_f,uStack_c);
  cs_call_subscribers(0x78,&local_14,0xc);
  return;
}


/* ---- disassembly ----
ram:000a189a  addi -0x24,sp,sp
ram:000a189e  st.w lp,0x20[sp]
ram:000a18a2  st.w r29,0x1c[sp]
ram:000a18a6  mov r6,r11
ram:000a18a8  mov r7,r12
ram:000a18aa  movea 0x10,sp,r29
ram:000a18ae  ld.w 0x4[r11],r17
ram:000a18b2  cmp 0x6,r17
ram:000a18b4  bne 0x000a1910
ram:000a18b6  movea 0x46,r0,r16
ram:000a18ba  st.b r16,0x0[r29]
ram:000a18be  st.b r0,0x1[r29]
ram:000a18c2  mov r12,r15
ram:000a18c4  zxb r15
ram:000a18c6  st.b r15,0x2[r29]
ram:000a18ca  mov r8,r14
ram:000a18cc  zxb r14
ram:000a18ce  st.b r14,0x3[r29]
ram:000a18d2  ld.bu 0x0[r11],r13
ram:000a18d6  st.b r13,0x4[r29]
ram:000a18da  st.b r0,0x5[r29]
ram:000a18de  ld.bu 0x2[r29],r12
ram:000a18e2  mov r12,r6
ram:000a18e4  movea 0x18,sp,r7
ram:000a18e8  jarl 0x0006ce80,lp
ram:000a18ec  cmp r0,r10
ram:000a18ee  bne 0x000a1940
ram:000a18f0  movhi 0x10c,r0,r6
ram:000a18f4  ld.w 0x1ad8[r6],r6
ram:000a18f8  mov 0x1,r7
ram:000a18fa  jarl 0x0002e1c2,lp
ram:000a18fe  ld.bu 0x2[r29],r11
ram:000a1902  mov r11,r7
ram:000a1904  mov 0xd7670,r6
ram:000a190a  jarl 0x0002e21e,lp
ram:000a190e  br 0x000a1940
ram:000a1910  LAB_ram_000a1910: movea 0x46,r0,r10
ram:000a1914  st.b r10,0x0[r29]
ram:000a1918  mov r12,r17
ram:000a191a  zxb r17
ram:000a191c  st.b r17,0x1[r29]
ram:000a1920  st.b r0,0x2[r29]
ram:000a1924  mov r8,r16
ram:000a1926  zxb r16
ram:000a1928  st.b r16,0x3[r29]
ram:000a192c  ld.bu 0x0[r11],r15
ram:000a1930  st.b r15,0x4[r29]
ram:000a1934  st.b r0,0x5[r29]
ram:000a1938  ld.w 0x4[r11],r14
ram:000a193c  st.w r14,0x18[sp]
ram:000a1940  LAB_ram_000a1940: movhi 0x10c,r0,r6
ram:000a1944  ld.w 0x1ad8[r6],r6
ram:000a1948  mov 0x8,r7
ram:000a194a  jarl 0x0002e1c2,lp
ram:000a194e  ld.bu 0x0[r29],r13
ram:000a1952  mov r13,r7
ram:000a1954  ld.bu 0x1[r29],r12
ram:000a1958  mov r12,r8
ram:000a195a  ld.bu 0x2[r29],r11
ram:000a195e  mov r11,r9
ram:000a1960  ld.bu 0x3[r29],r10
ram:000a1964  st.w r10,0x0[sp]
ram:000a1968  ld.bu 0x4[r29],r17
ram:000a196c  st.w r17,0x4[sp]
ram:000a1970  ld.bu 0x5[r29],r16
ram:000a1974  st.w r16,0x8[sp]
ram:000a1978  ld.w 0x18[sp],r15
ram:000a197c  st.w r15,0xc[sp]
ram:000a1980  mov 0xd76a8,r6
ram:000a1986  jarl 0x0002e21e,lp
ram:000a198a  movea 0x10,sp,r7
ram:000a198e  movea 0x78,r0,r6
ram:000a1992  mov 0xc,r8
ram:000a1994  jarl 0x00039a90,lp
ram:000a1998  ld.w 0x20[sp],lp
ram:000a199c  ld.w 0x1c[sp],r29
ram:000a19a0  addi 0x24,sp,sp
ram:000a19a4  jmp [lp]
*/
