// Key_SendGroupFude @ ram:000a274c  (268 bytes)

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
      log_begin_module(DAT_ram_010c2400,1);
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
  log_begin_module(DAT_ram_010c2400,8);
  log_printf("SendKeyGroupFude: KeyGroup FUDE [%x, %x, %x, %x, %x, %x] sent to node 0x%x",local_14,
             uStack_13,uStack_12,uStack_11,uStack_10,uStack_f,uStack_c);
  cs_call_subscribers(0x78,&local_14,0xc);
  return;
}


/* ---- disassembly ----
ram:000a274c  addi -0x24,sp,sp
ram:000a2750  st.w lp,0x20[sp]
ram:000a2754  st.w r29,0x1c[sp]
ram:000a2758  mov r6,r11
ram:000a275a  mov r7,r12
ram:000a275c  movea 0x10,sp,r29
ram:000a2760  ld.w 0x4[r11],r17
ram:000a2764  cmp 0x6,r17
ram:000a2766  bne 0x000a27c2
ram:000a2768  movea 0x46,r0,r16
ram:000a276c  st.b r16,0x0[r29]
ram:000a2770  st.b r0,0x1[r29]
ram:000a2774  mov r12,r15
ram:000a2776  zxb r15
ram:000a2778  st.b r15,0x2[r29]
ram:000a277c  mov r8,r14
ram:000a277e  zxb r14
ram:000a2780  st.b r14,0x3[r29]
ram:000a2784  ld.bu 0x0[r11],r13
ram:000a2788  st.b r13,0x4[r29]
ram:000a278c  st.b r0,0x5[r29]
ram:000a2790  ld.bu 0x2[r29],r12
ram:000a2794  mov r12,r6
ram:000a2796  movea 0x18,sp,r7
ram:000a279a  jarl 0x0006d024,lp
ram:000a279e  cmp r0,r10
ram:000a27a0  bne 0x000a27f2
ram:000a27a2  movhi 0x10c,r0,r6
ram:000a27a6  ld.w 0x2400[r6],r6
ram:000a27aa  mov 0x1,r7
ram:000a27ac  jarl 0x0002e1d4,lp
ram:000a27b0  ld.bu 0x2[r29],r11
ram:000a27b4  mov r11,r7
ram:000a27b6  mov 0xd8800,r6
ram:000a27bc  jarl 0x0002e230,lp
ram:000a27c0  br 0x000a27f2
ram:000a27c2  LAB_ram_000a27c2: movea 0x46,r0,r10
ram:000a27c6  st.b r10,0x0[r29]
ram:000a27ca  mov r12,r17
ram:000a27cc  zxb r17
ram:000a27ce  st.b r17,0x1[r29]
ram:000a27d2  st.b r0,0x2[r29]
ram:000a27d6  mov r8,r16
ram:000a27d8  zxb r16
ram:000a27da  st.b r16,0x3[r29]
ram:000a27de  ld.bu 0x0[r11],r15
ram:000a27e2  st.b r15,0x4[r29]
ram:000a27e6  st.b r0,0x5[r29]
ram:000a27ea  ld.w 0x4[r11],r14
ram:000a27ee  st.w r14,0x18[sp]
ram:000a27f2  LAB_ram_000a27f2: movhi 0x10c,r0,r6
ram:000a27f6  ld.w 0x2400[r6],r6
ram:000a27fa  mov 0x8,r7
ram:000a27fc  jarl 0x0002e1d4,lp
ram:000a2800  ld.bu 0x0[r29],r13
ram:000a2804  mov r13,r7
ram:000a2806  ld.bu 0x1[r29],r12
ram:000a280a  mov r12,r8
ram:000a280c  ld.bu 0x2[r29],r11
ram:000a2810  mov r11,r9
ram:000a2812  ld.bu 0x3[r29],r10
ram:000a2816  st.w r10,0x0[sp]
ram:000a281a  ld.bu 0x4[r29],r17
ram:000a281e  st.w r17,0x4[sp]
ram:000a2822  ld.bu 0x5[r29],r16
ram:000a2826  st.w r16,0x8[sp]
ram:000a282a  ld.w 0x18[sp],r15
ram:000a282e  st.w r15,0xc[sp]
ram:000a2832  mov 0xd8838,r6
ram:000a2838  jarl 0x0002e230,lp
ram:000a283c  movea 0x10,sp,r7
ram:000a2840  movea 0x78,r0,r6
ram:000a2844  mov 0xc,r8
ram:000a2846  jarl 0x00039aae,lp
ram:000a284a  ld.w 0x20[sp],lp
ram:000a284e  ld.w 0x1c[sp],r29
ram:000a2852  addi 0x24,sp,sp
ram:000a2856  jmp [lp]
*/
