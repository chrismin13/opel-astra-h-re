// Key_SendRotary @ ram:000a254a  (240 bytes)

/* Message 0x27: unit, key, clicks */

void Key_SendRotary(char param_1,uint param_2,char param_3)

{
  int iVar1;
  char cStack_1d;
  undefined1 auStack_1c [4];
  uint uStack_18;
  char cStack_14;
  char cStack_13;
  
  cStack_1d = '\0';
  if ((param_2 != 0) &&
     (iVar1 = furucomm_node_info(param_2 & 0xff,&cStack_1d,auStack_1c), iVar1 == 0)) {
    cStack_1d = '\0';
  }
  if (cStack_1d != '\0') {
    uStack_18 = param_2;
    cStack_14 = param_1;
    cStack_13 = param_3;
    if ((DAT_ram_010c2408 == '\0') || (param_1 != 'j')) {
      log_begin_module(DAT_ram_010c2400,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x sent to FU 0x%x",
                 param_1,(int)param_3,param_2);
      iVar1 = cs_post_message(0x27,&uStack_18,8);
      if (iVar1 == 0) {
        log_begin_module(DAT_ram_010c2400,1);
        log_printf("SendRelRotaryButtonIndication: Unable to post message MSG_KH_PUSHBUTTON_IND");
      }
    }
    else {
      log_begin_module(DAT_ram_010c2400,8);
      log_printf("SendRelRotaryButtonIndication: KeyCode 0x%x, nbrOfClicks 0x%x, detsFu 0x%x is supressed"
                 ,0x6a,(int)param_3,param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a254a  addi -0x20,sp,sp
ram:000a254e  st.w lp,0x1c[sp]
ram:000a2552  st.w r27,0x18[sp]
ram:000a2556  st.w r28,0x14[sp]
ram:000a255a  st.w r29,0x10[sp]
ram:000a255e  mov r6,r29
ram:000a2560  zxb r29
ram:000a2562  mov r7,r28
ram:000a2564  mov r8,r27
ram:000a2566  sxb r27
ram:000a2568  st.b r0,0x3[sp]
ram:000a256c  cmp r0,r28
ram:000a256e  be 0x000a258c
ram:000a2570  mov r28,r17
ram:000a2572  zxb r17
ram:000a2574  mov r17,r16
ram:000a2576  mov r16,r6
ram:000a2578  movea 0x3,sp,r7
ram:000a257c  movea 0x4,sp,r8
ram:000a2580  jarl 0x0006cf98,lp
ram:000a2584  cmp r0,r10
ram:000a2586  bne 0x000a258c
ram:000a2588  st.b r0,0x3[sp]
ram:000a258c  LAB_ram_000a258c: ld.bu 0x3[sp],r15
ram:000a2590  cmp r0,r15
ram:000a2592  be 0x000a2624
ram:000a2594  st.w r28,0x8[sp]
ram:000a2598  st.b r29,0xc[sp]
ram:000a259c  st.b r27,0xd[sp]
ram:000a25a0  movhi 0x10c,r0,r14
ram:000a25a4  ld.bu 0x2408[r14],r14
ram:000a25a8  cmp r0,r14
ram:000a25aa  be 0x000a25d8
ram:000a25ac  mov r29,r13
ram:000a25ae  addi -0x6a,r13,r0
ram:000a25b2  bne 0x000a25d8
ram:000a25b4  movhi 0x10c,r0,r6
ram:000a25b8  ld.w 0x2400[r6],r6
ram:000a25bc  mov 0x8,r7
ram:000a25be  jarl 0x0002e1d4,lp
ram:000a25c2  mov r29,r12
ram:000a25c4  mov r12,r7
ram:000a25c6  mov r27,r11
ram:000a25c8  mov r11,r8
ram:000a25ca  mov r28,r9
ram:000a25cc  mov 0xd870c,r6
ram:000a25d2  jarl 0x0002e230,lp
ram:000a25d6  br 0x000a2624
ram:000a25d8  LAB_ram_000a25d8: movhi 0x10c,r0,r6
ram:000a25dc  ld.w 0x2400[r6],r6
ram:000a25e0  mov 0x8,r7
ram:000a25e2  jarl 0x0002e1d4,lp
ram:000a25e6  mov r29,r10
ram:000a25e8  mov r10,r7
ram:000a25ea  mov r27,r17
ram:000a25ec  mov r17,r8
ram:000a25ee  mov r28,r9
ram:000a25f0  mov 0xd8764,r6
ram:000a25f6  jarl 0x0002e230,lp
ram:000a25fa  movea 0x8,sp,r7
ram:000a25fe  movea 0x27,r0,r6
ram:000a2602  mov 0x8,r8
ram:000a2604  jarl 0x00039c00,lp
ram:000a2608  cmp r0,r10
ram:000a260a  bne 0x000a2624
ram:000a260c  movhi 0x10c,r0,r6
ram:000a2610  ld.w 0x2400[r6],r6
ram:000a2614  mov 0x1,r7
ram:000a2616  jarl 0x0002e1d4,lp
ram:000a261a  mov 0xd87b4,r6
ram:000a2620  jarl 0x0002e230,lp
ram:000a2624  LAB_ram_000a2624: ld.w 0x1c[sp],lp
ram:000a2628  ld.w 0x10[sp],r29
ram:000a262c  ld.w 0x14[sp],r28
ram:000a2630  ld.w 0x18[sp],r27
ram:000a2634  addi 0x20,sp,sp
ram:000a2638  jmp [lp]
*/
