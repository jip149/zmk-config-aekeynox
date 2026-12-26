// Ergo-L
// https://ergol.org

/**
 * Action Combos
 */

#define X_UNDO  &kp CMD(Z)
#define X_CUT   &kp CMD(X)
#define X_COPY  &kp CMD(W)
#define X_PASTE &kp CMD(V)
#define X_REDO  &kp CMD(P)

#define X_CTL_W &kp LC(T)
#define X_SAVE  &kp CMD(S)
#define X_ALL   &kp CMD(A)


/**
 * Characters
 */

#define K_A A
#define K_B B
#define K_C W
#define K_D I
#define K_E D
#define K_F G
#define K_G COMMA
#define K_H M
#define K_I L
#define K_J Y
#define K_K FLSH
#define K_L H
#define K_M U
#define K_N F
#define K_O E
#define K_P U
#define K_Q Q
#define K_R J
#define K_S S
#define K_T K
#define K_U SEMI
#define K_V V
#define K_W T
#define K_X X
#define K_Y P
#define K_Z Z

#define C_A &kp K_A
#define C_B &kp K_B
#define C_C &kp K_C
#define C_D &kp K_D
#define C_E &kp K_E
#define C_F &kp K_F
#define C_G &kp K_G
#define C_H &kp K_H
#define C_I &kp K_I
#define C_J &kp K_J
#define C_K &kp K_K
#define C_L &kp K_L
#define C_M &kp K_M
#define C_N &kp K_N
#define C_O &kp K_O
#define C_P &kp K_P
#define C_Q &kp K_Q
#define C_R &kp K_R
#define C_S &kp K_S
#define C_T &kp K_T
#define C_U &kp K_U
#define C_V &kp K_V
#define C_W &kp K_W
#define C_X &kp K_X
#define C_Y &kp K_Y
#define C_Z &kp K_Z

/**
 * Arsenik Symbols:
 *   ^<>$% @&*'`
 *   {()}= \+-/"
 *   ~[]_# |!;:?
 */

// first row
#define S_CARET &kp CARET
#define S_LT    &kp NUBS
#define S_GT    &kp PIPE2
#define S_DLLR  &kp DLLR
#define S_PRCNT &kp PRCNT
#define S_AT    &kp RPAR
#define S_AMPS  &kp AMPS
#define S_STAR  &kp STAR
#define S_SQT   &kp SQT
#define S_GRAVE &kp GRAVE

// second row
#define S_LBRC  &kp LBRC
#define S_LPAR  &kp RA(S)
#define S_RPAR  &kp RA(D)
#define S_RBRC  &kp RBRC
#define S_EQUAL &kp EQUAL
#define S_BSLH  &kp BSLH
#define S_PLUS  &kp PLUS
#define S_MINUS &kp C
#define S_FSLH  &kp MINUS
#define S_DQT   &kp DQT

// third row
#define S_TILDE &kp TILDE
#define S_LBKT  &kp LBKT
#define S_RBKT  &kp RBKT
#define S_UNDER &kp UNDER
#define S_HASH  &kp LPAR
#define S_PIPE  &kp PIPE
#define S_EXCL  &kp RS(O)
#define S_SEMI  &kp LS(DOT)
#define S_COLON &kp LS(N)
#define S_QMARK &kp LS(C)

// extra
#define S_COMMA &kp DOT
#define S_DOT   &kp N
#define S_MONEY &kp LS(N1)
#define S_APOS  &apos

/ {
  behaviors {
    OMIT_IF_NO_REF apos: apos {
      compatible = "zmk,behavior-macro";
      #binding-cells = <0>;
      bindings =
        <&macro_tap &kp O>,
        <&macro_tap &kp SPACE>
    };
  };
};

/**
 * Non-ASCII Symbols
 */

#define C_NBSP &kp LS(SPACE)
#define C_NNBSP &kp LS(RA(SPACE))

/**
 * Caps-Word
 */

#define CAPS_WORD_SHIFT_LIST \
    Q  W  E  R  T    Y  U  I     P \
    A  S  D  F  G    H  J  K  L  SEMI \
    Z  X     V  B       M  COMMA       FSLH

#define CAPS_WORD_CONTINUE_LIST O C
